#!/usr/bin/env bash

echo "compiling meow";

if [[ -f "./meow.c" ]]; then
    gcc -o ./meow ./meow.c
else
    git clone https://github.com/TinyVirtual/BashMeow && cd BashMeow && gcc -o ./meow ./meow.c
fi;

if [[ -f "./meow" ]]; then
    echo "compiled successfully"
else
    echo "fail, please open an issue at https://github.com/TinyVirtual/BashMeow/issues"
    exit 1
fi;

read -rp "do you want to install system-wise (requires sudo) [y/N] " ANS
if [[ "$ANS" =~ ^[Yy]$ ]]; then
    if sudo -v && sudo cp ./meow /usr/local/bin/meow && sudo chmod 755 /usr/local/bin/meow; then
        echo "installed successfully"
    else
        echo "couldn't install!"
        exit 1
    fi

else
    echo "ignoring..."
fi