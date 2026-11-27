#!/usr/bin/env bash

set -euo pipefail

: "${XDG_RUNTIME_DIR:?XDG_RUNTIME_DIR is not set}"
: "${WAYLAND_DISPLAY:?WAYLAND_DISPLAY is not set}"

podman create \
  --name arai-kor-dai \
  --hostname arai-kor-dai \
  --device /dev/ttyUSB0 \
  --group-add keep-groups \
  --userns=keep-id:uid=0,gid=0 \
  -v /home/pa-duk/Desktop/arai-kor-dai:/root/arai-kor-dai:Z \
  docker.io/espressif/idf:release-v5.4 \
  sleep infinity
