class Solution:
    def checkInclusion(self, s1: str, s2: str) -> bool:
        if len(s1) > len(s2):
            return False
        histogram1 = [0] * 26
        histogram2 = [0] * 26
        for i in range(len(s1)):
            histogram1[ord(s1[i]) - ord('a')] += 1
            histogram2[ord(s2[i]) - ord('a')] += 1

        if histogram1 == histogram2:
            return True

        for i in range(len(s1),len(s2)):
            histogram2[ord(s2[i]) - ord('a')] += 1
            histogram2[ord(s2[i-len(s1)]) - ord('a')] -= 1

            if histogram1 == histogram2:
                return True
        return False




        
