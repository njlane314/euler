; Problem: Find the sum of all multiples of 3 or 5 below 1000.

(define (multiple? n divisor)
  (= (modulo n divisor) 0))

(define (solve)
  (let loop ((n 1)
             (sum 0))
    (if (= n 1000)
        sum
        (loop (+ n 1)
              (if (or (multiple? n 3)
                      (multiple? n 5))
                  (+ sum n)
                  sum)))))

; Solution: 233168

(display (solve))
(newline)
