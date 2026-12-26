#!/bin/bash
# Setup script of a Claude Code cloud environment (Ubuntu, run as root): paste it into the environment's "Setup script" box.
# A cloud session has no game and no Visual C++: it is for tools, tests and documents (SECURITY.md).
set -euo pipefail

export UV_PYTHON_INSTALL_DIR=/opt/cm-python UV_LINK_MODE=copy
uv venv -q --clear --python 3.13 /opt/cm-venv
curl -fsSL https://raw.githubusercontent.com/alondero/cm0102-decomp/main/requirements-dev.txt -o /tmp/cm-requirements.txt
uv pip install -q --python /opt/cm-venv/bin/python -r /tmp/cm-requirements.txt

# `py -3.13 ...`, as every document of the project writes it, also here
cat > /usr/local/bin/py <<'E'
#!/bin/bash
[ "${1:-}" = -3.13 ] && shift
exec /opt/cm-venv/bin/python "$@"
E
chmod 755 /usr/local/bin/py
py -3.13 --version
