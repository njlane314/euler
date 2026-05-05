-- Problem: Find the sum of all multiples of 3 or 5 below 1000.

solve :: Integer
solve =
  sum [n | n <- [1 .. 999], n `mod` 3 == 0 || n `mod` 5 == 0]

-- Solution: 233168

main :: IO ()
main =
  print solve
