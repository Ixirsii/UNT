{-
 - Simple quick-sort implementation in Haskell
 -}

qsort []    = []
qsort (x:xs)    = qsort littleOnes ++ [x] ++ qsort bigOnes where
                littleOnes = [y | y <- xs, y <= x]
                bigOnes = [y | y <- xs, y > x]
