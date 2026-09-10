class Solution:
    def gardenNoAdj(self, n: int, paths: List[List[int]]) -> List[int]:
        # 1, 2
        # 2, 3
        # 1, 3

        # 1: A
        # visited = {}
        # graph = {1 : [2, 3], 2: [1, 3], 3 : [1, 2]}
        # types = {1: [], 2: [A], 3: [A]}]
        # res = [A]

        # 1 = 2 = 3 = 4 = 5
        # graph = {1: [2, 5], 2:{1, 3}, 3: {2, 4} }
        # A,  B,  

        visited = set()
        graph = defaultdict(list)
        for a, b in paths:
            graph[a].append(b)
            graph[b].append(a)
            
        # 1 - A
        # 2 - B <- prev
        # 3 - A
        
        # try all possible flowers for each position till we get a match
        # for (i -> (1,4)):
        #       assign flower i to node(store flower as prev)
        #       call solve(node, flower) -> i,prev
        
        #       solve() starts here
        #       for (j -> (1,4))
        #           for (the neigbours of node):
        #               if (j == prev) continue
        #               assign j to the current neighbour
        #               call solve() for current neighbout
            
        types = defaultdict(list)
        res = [0 for i in range(n)]
        
        
        def recur(node):
            if node in visited:
                return
            
            visited.add(node)
            t = types[node]
            for j in range(1, 5):
                if j not in t:
                    flower = j
                    break
            
            res[node-1] = flower
        
            for n in graph[node]:
                types[n].append(flower)
            
            for n in graph[node]:
                recur(n)
        
        for i in range(n):
            recur(i)
        
        return res
            


            


