class Solution:
    def twoSum(self, nums: list[int], target: int) -> list[int]:
        MP={}
        for i in range(len(nums)):
            reqire=target-nums[i]
            if reqire in MP:
                return [MP[reqire],i]
            MP[nums[i]]=i
            
        return []
        