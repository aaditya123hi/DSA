class Solution(object):
    def searchMatrix(self, matrix, tar):
        for i in matrix:
            i=set(i)
            if tar in i:
                return True
        return False
        