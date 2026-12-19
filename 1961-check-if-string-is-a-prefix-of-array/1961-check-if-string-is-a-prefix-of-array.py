class Solution(object):
    def isPrefixString(self, s, words):
        """
        :type s: str
        :type words: List[str]
        :rtype: bool
        """  
        j = 0

        for word in words:
            for char in word:
                if j >= len(s) or s[j] != char:
                    return False

                j += 1

            if j == len(s):
                return True

        return False