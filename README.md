# Fixname

Small utility to rename files by truncating everything after `?`. This is a nice-to-have binary when downloading files for CTF (Capture-The-Flag) challenges. Those files often have filenames in the format `filename.zip?random_data`

Example usage:
```sh
$ fixname
Usage: fixname FILE
$ ls
'chall.zip?Gs9ZpvHMmc6ALROAZPhUuHIZvhQ='
$ fixname chall.zip\?Gs9ZpvHMmc6ALROAZPhUuHIZvhQ=
$ ls
chall.zip
```
