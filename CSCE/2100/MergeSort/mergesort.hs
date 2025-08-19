{-
 - Simple merge-sort implementation in Haskell
 -}

{-
 - Usage:
 - > mergeSort [3, 1, 4, 5, 0, 1, 1, 91, 1, 0]
 - [0, 0, 1, 1, 1, 1, 3, 4, 5, 91]
 -}

-- Recursive sorting function
mergeSort []        = []
mergeSort [x]       = [x]
mergeSort xs        =  merge (mergeSort as) (mergeSort bs) where
                        (as, bs) = split xs

-- Recursive list-splitting function
split []            = ([], [])
split [x]           = ([x], [])
split (x:y:zs)      = (x:xs, y:ys) where
                        (xs,ys) = split zs

-- Recursive list-merging function
merge [] ys         = ys
merge xs []         = xs
merge (x:xs) (y:ys) | x <= y =
                        x : merge xs (y:ys)
merge xs (y:ys)     = y : merge xs ys
