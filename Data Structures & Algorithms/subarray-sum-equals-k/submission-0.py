class Solution:
    def subarraySum(self, nums: List[int], k: int) -> int:
        prefix_sum = {0 : 1}
        s = 0
        res = 0
        for n in nums:
            s += n
            res += prefix_sum.get(s-k,0)
            prefix_sum[s] = prefix_sum.get(s,0) + 1
        return res;


        