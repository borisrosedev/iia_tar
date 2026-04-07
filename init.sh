#!/bin/bash 
set -euo pipefail 
CYAN_COLOR="\033[36;1m"
NO_COLOR="\033[0m"

function display_msg {
    local msg=$1
    echo -e "${CYAN_COLOR} $msg ${NO_COLOR}"
}

function do_git_workflow() {
    if [ ! -d ".git" ]; then 
        display_msg "[create] git ..."
        git init 
        {
            echo ".venv/"
            echo "__pycache__/"
            echo "__tests__/"
            echo ".env"
        } >> .gitignore
    else 
        display_msg "[git] Already a git repo"
    fi

}

function make_boilerplate {
    display_msg "[make_boilerplate]"
    mkdir -p docs network/wireshark \
    web/front \
    web/back \
    programs \
    bash_scripts 
    touch Makefile 

}

ui () {
    display_msg "1) Make boilerplate"
    display_msg "2) Do the git workflow"
    read -r -p "Make a choice: " choice
    case $choice in
        1) make_boilerplate;;
        2) do_git_workflow ;;
        *) display_msg "⚠️ Unknown choice"
    esac
}

ui

