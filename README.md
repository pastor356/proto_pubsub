# proto_pubsub
Implementation of unnamed protocol in publish-subscribe archtecture. `docs` directory contains some UML diagrams, `lib` contains subsystem's directories. `test` contains unit and integration tests made with gtest and gmock.

`lib/cons_app` is consumer's application subsystem, which uses ActiveQueue pattern to receive and insert measurements into InfluxDB database. Grafana could be used to visualize plots.

* Broker have been executed and tested on Raspberry Pi 4B with voidlinux (last updated: Dec 2026). 

* Warning: before executing consumer's application on ARM SBCs you need to set `OPEN_SSL_armcap=0` first.

* `docs/diagrams.drawio` contains use cases, sequence diagrams and other helpful stuff.
