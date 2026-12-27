#include "ClientDatabaseAccessor.hpp"
#include "ConsoleLogger.hpp"

ClientDatabaseAccessor::ClientDatabaseAccessor(std::unique_ptr<influxdb::InfluxDB> conn):
	connection{std::move(conn)} {}


ClientDatabaseAccessor::ClientDatabaseAccessor(std::string const& url) {
	using namespace influxdb;
	connection = InfluxDBFactory::Get(url);
	connection->createDatabaseIfNotExists();
}


DBStatus ClientDatabaseAccessor::append(Sample const& sample) {
    if (!connection) {
        return DBStatus::ERROR;
    }

    try {
        auto point = influxdb::Point{std::string{sample.topic}}
            .addField("value", static_cast<double>(sample.value))
            .setTimestamp(sample.timePoint);

        connection->write(std::move(point));
        return DBStatus::SUCCESS;
    } catch (const std::exception&) {
        return DBStatus::ERROR;
    }
}
