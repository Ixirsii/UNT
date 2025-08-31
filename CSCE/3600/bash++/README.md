# Bourne Again Shell ++

Date:       2014-09-25
Version:    1.0.0

## About

Bourne Again SHell ++ (bash++) is a homework assignment for CSCE 3600.
It aims to be a simple wrapper around bash that adds a few usablilty
features and syntax modifications. The major differences are:

1.  Whitespace around equals '=' signs. bash++ allows value assignment
    of variables with the syntax `var = val` as well as the traditional
    `var=val`
2.  `then` on the same line as `if` without the need for a semicolon `;`
3.  A simpler syntax for sentinel controlled for loops. Instead of
    needing to say

        for i in {0..$var}; do
            ...
        done

    you can use the syntax

        repeat $var times
        {
            ...
        }
