#!/usr/bin/env bash

echo "compiling meow";

if [[ -f "./mewo.c" ]]; then
    gcc -o ./meow ./meow.c
else
    git clone https://github.com/TinyVirtual/BashMewo && cd BashMewo && gcc -o ./mewo ./mewo.c
fi;

if [[ -f "./mewo" ]]; then
    echo "compiled successfully"
else
    echo "fail, please open an issue at https://github.com/TinyVirtual/BashMewo/issues"
    exit 1
fi;

read -rp "do you want to install system-wise (requires sudo) [y/N] " ANS
if [[ "$ANS" =~ ^[Yy]$ ]]; then
    if sudo -v && sudo cp ./mewo /usr/local/bin/mewo && sudo chmod 755 /usr/local/bin/mewo; then
        echo "installed successfully"
    else
        echo "couldn't install!"
        exit 1
    fi

else
    echo "ignoring..."
fi
