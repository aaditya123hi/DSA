class Solution(object):
    def searchMatrix(self, matrix, tar):
        if not matrix or not matrix[0]:
            return False
        for i in matrix:
            i=set(i)
            if tar in i:
                return True
        return False
        