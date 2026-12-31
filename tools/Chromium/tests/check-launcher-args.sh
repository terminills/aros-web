#!/bin/sh
# The launcher and its argument test must use the same template.
d=$(dirname "$0")
a=$(head -n 1 "$d/../StartChromium"); b=$(head -n 1 "$d/launcher-args")
[ "$a" = "$b" ] && [ "$a" = ".KEY PROFILE/K,URL/F" ] && { echo "launcher template: ok"; exit 0; }
echo "launcher template differs: StartChromium has '$a', the test has '$b'"; exit 1
