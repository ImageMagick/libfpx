#!/bin/sh

test_dir=$(mktemp -d "${TMPDIR:-/tmp}/libfpx-reftest.XXXXXXXX") || exit 1
trap 'rm -f "$test_dir/drt.dfl" "$test_dir/dft0"; rmdir "$test_dir"' 0

cd "$test_dir" || exit 1
"$REFERENCE_TEST"
