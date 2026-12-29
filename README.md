# proto_pubsub
Implementation of unnamed protocol in publish-subscribe archtecture. `docs` directory contains some UML diagrams, `lib` contains subsystem's directories. `test` contains unit and integration tests made with gtest and gmock.

`lib/cons_app` is consumer's application subsystem, which uses ActiveQueue pattern to insert measurements into InfluxDB database. Grafana could be used to visualize plots.
