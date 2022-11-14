#!/bin/bash
# Test all testers

libft_folder="$HOME/42/tronc/libft"
#tester

# Check if folder exists
if [ -d "$libft_folder" ]; then
	echo "directory \"$libft_folder\" exists, continuing"
else
	exit 2
fi

# Check forbidden functions
grep -E "[^\/]\s+printf" "$libft_folder"/ft*.c

# Init
git clone https://github.com/Tripouille/libftTester.git
git clone https://github.com/0x050f/libft-war-machine

case "$1" in
	ft_*)
		to_test=$1
	;;
	*)
		to_test=""
	;;
esac

new=$(echo "$to_test" | sed "s/^ft_\(.*\)\.c/\1/")

# Launch testers
./libft-war-machine/grademe.sh "$to_test"

cd libftTester/ || exit 2
if [[ -n "$1" ]]; then
	make "$new"
else
	make a
fi

# Cleanup
make fclean
