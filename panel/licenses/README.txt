HomeTiles in the browser: the same firmware, built with Emscripten from
https://github.com/GalusPeres/HomeTiles at commit 4fa2bcb127b209cb5484230c2fed341d27dcdbc8.
Its folder pc/ holds what stands between it and a browser, with the parts of
arduino-esp32 it uses (LGPL 2.1), and builds it: pc/README.md. LVGL,
ArduinoJson and mbedTLS come at the versions named in pc/tools/fetch-deps.sh.
