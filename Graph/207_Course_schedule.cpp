#include <bits/stdc++.h>
using namespace std;

bool canFinish(int numCourses, vector<vector<int>> &prerequisites)
{
    // step 1 to find the indegree
    unordered_map<int, vector<int>> adj;
    vector<int> indegree(numCourses, 0);
    queue<int> q;
    int count = 0;
    for (int i = 0; i < prerequisites.size(); ++i)
    {
        int a = prerequisites[i][0];
        int b = prerequisites[i][1];
        adj[b].push_back(a);
        indegree[a]++; // check the indegree
    }
    // step 2 if indegree 0, push it to queue
    for (int i = 0; i < numCourses; i++)
    {
        if (indegree[i] == 0)
        {
            q.push(i);
            count++;
        }
    }
    // // Step 3 Apply BFS

    while (!q.empty())
    {
        int u = q.front();
        q.pop();
        for (auto &v : adj[u])
        {
            indegree[v]--;
            if (indegree[v] == 0)
            {
                q.push(v);
                count++;
            }
        }
    }
    if (count == numCourses)
    {
        return true;
    }
    return false;
}

int main()
{
    int m, numCourses;
    cin >> numCourses >> m;
    vector<vector<int>> prerequisites(m, vector<int>(2));
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < 2; j++)
        {
            cin >> prerequisites[i][j];
        }
    }
    bool ans = canFinish(numCourses, prerequisites);
    cout << ans << endl;
}