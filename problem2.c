ALGORITHM OrthogonalVectors

DECLARE v1[50], v2[50]
DECLARE n, i
DECLARE ps
DECLARE pairs, k

READ pairs

FOR k ← 1 TO pairs DO

    READ n
    
    FOR i ← 0 TO n-1 DO
        READ v1[i]
    END FOR
    
    FOR i ← 0 TO n-1 DO
        READ v2[i]
    END FOR
    
    CALL dot_product(v1, v2, n, ps)
    
    IF ps = 0 THEN
        WRITE "Orthogonal"
    ELSE
        WRITE "Not Orthogonal"
    END IF

END FOR

END