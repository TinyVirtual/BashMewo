# bash meow

make your terminal meows :3

![preview](./meow_preview.png)

this is basically a joke program to test bash wihtout modifying anything (just like "echo test") but with a fun and cute output
there is nothing much to say, it's mostly a customization program

## commands:
- **meow, nya, mewo, etc...**: makes the terminal meows
- **bark, woof**: scares the terminal
- **help, --help**: shows help dialog
- **grow up**: tells the terminal to grow up (it won't ever do it)
- **moo**: unsuported, cats doesn't have super cow powers

## install:

### linux:

> tested on ubuntu/debian based

run the `install.sh` on your system or run the following:

```sh
# clone the repo
$ git clone https://github.com/TinyVirtual/BashMeow && cd BashMeow
# compiles the program
$ gcc -o ./meow ./meow.c
# run the program
$ ./meow meow :3
# (optional) install the program system-wide
$ sudo cp ./meow /usr/local/bin/meow && sudo chmod 755 /usr/local/bin/meow
```

### windows:

1. download the `meow.exe` file
2. move or copy `meow.exe` to `%LOCALAPPDATA%\\meow\\meow.exe`
3. add `%LOCALAPPDATA%\\meow` to your user's path (you can do by running the command bellow on powershell or by [manually adding it to path](https://www.google.com/search?q=how+to+add+folder+to+path+variable+via+gui+on+windows+%28%25localappdata%25%5Cmeow%29))
```ps1
[Environment]::SetEnvironmentVariable("Path", [Environment]::GetEnvironmentVariable("Path", "User") + ";%LOCALAPPDATA%\meow", "User")
```

### macos:

idk, i have never used macos ;-;, i'm very poor :&lt;