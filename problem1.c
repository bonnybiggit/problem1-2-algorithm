ALGORITHM SumDistinctElements

DECLARE A[50], B[50]
DECLARE n1, n2
DECLARE i, j
DECLARE sum ← 0
DECLARE found

READ n1
FOR i ← 0 TO n1-1 DO
    READ A[i]
END FOR

READ n2
FOR i ← 0 TO n2-1 DO
    READ B[i]
END FOR

// Check elements of A
FOR i ← 0 TO n1-1 DO
    found ← FALSE
    
    FOR j ← 0 TO n2-1 DO
        IF A[i] = B[j] THEN
            found ← TRUE
        END IF
    END FOR
    
    IF found = FALSE THEN
        sum ← sum + A[i]
    END IF
END FOR

// Check elements of B
FOR i ← 0 TO n2-1 DO
    found ← FALSE
    
    FOR j ← 0 TO n1-1 DO
        IF B[i] = A[j] THEN
            found ← TRUE
        END IF
    END FOR
    
    IF found = FALSE THEN
        sum ← sum + B[i]
    END IF
END FOR

WRITE sum

END