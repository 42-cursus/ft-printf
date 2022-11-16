# Remove fish greeting
set fish_greeting

#
## Quick aliases
#

alias v='vim'
alias ll='ls -lAv'
alias la='ls -A'
alias ..='cd ..'
alias ...='cd ../..'

alias cleanemptydir='find . -type d -empty -delete' # remove empty directories
alias bkup='rsync -avm --exclude ".git" --exclude="test-*" ~/tronc/ ~/42-tronc/ && cd ~/42-tronc && git add . && gcm "Update" && git push' # update the bkup with every projects

alias cleancoderunner='find . -maxdepth 1 -type f  -name "ft*" ! -name "*.c" ! -delete -print'
alias checkdontca="norm ex*/ft*.c ; gcc -Wextra -Werror -Wall */ft*.c"
alias fishreload="source ~/.config/fish/config.fish"
alias modfish="vim ~/.config/fish/config.fish"

alias yocheckm8="/Users/croy/francinette/tester.sh"

#alias z=

# git general aliases
alias gst="git status"
alias gls="git ls-files"
alias gad="git add ."
alias gpll="git pull"
alias gpsh="git push"
alias gcm="git commit -m"
alias gbr="git branch"
alias gckt="git checkout"
alias ginit="git init"

alias grep='grep --color=auto'
alias egrep='egrep --color=auto'
alias fgrep='fgrep --color=auto'
