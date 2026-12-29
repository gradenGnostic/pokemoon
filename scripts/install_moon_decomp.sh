#!/usr/bin/env bash
set -euo pipefail
ROOT="$(cd "$(dirname "${BASH_SOURCE[0]}")/.." && pwd)"
mkdir -p "$HOME/.local/bin" "$HOME/.config/systemd/user"
cat > "$HOME/.local/bin/moon-decomp" <<WRAP
#!/usr/bin/env bash
export PYTHONPATH="$ROOT/services\${PYTHONPATH:+:\$PYTHONPATH}"
exec python3 -m moon_decomp "\$@"
WRAP
chmod +x "$HOME/.local/bin/moon-decomp"
cp "$ROOT/services/moon_decomp/systemd/"*.service "$HOME/.config/systemd/user/"
systemctl --user daemon-reload
systemctl --user enable moon-decomp-worker.service moon-decomp-web.service
