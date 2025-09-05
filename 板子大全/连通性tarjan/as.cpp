#include <bits/stdc++.h>
using namespace std;
#define int long long

int n,m;
vector<vector<int>> graph;
vector<int> weight;

vector<int> dfn,low,stk,comp_id;
vector<bool> in_stack;
int dfs_time = 0,   
scc_cnt = 0;

vector<vector<int>> dag;
vector<int> scc_weight;

vector<int> dp;

void read(){
    cin>>n>>m;
    weight.assign(n+1,0);
    for(int i = 1;i<=n;i++)
    {
        cin>>weight[i];
    }
    graph.assign(n+1,{});
    for(int i = 0,u,v;i<m;i++)
    {
        cin>>u>>v;
        graph[u].push_back(v);  //建初始图
    }
}
void tarjan(int u){
    dfn[u] = low[u] = ++dfs_time;
    stk.push_back(u);
    in_stack[u] = true;

    for(int v:graph[u])
    {
        if(!dfn[v])
        {
            tarjan(v);
            low[u] = min(low[u],low[v]);
        }
        else if(in_stack[v])
        {
            low[u] = min(low[u],dfn[v]);
        }
    }

    if(dfn[u] == low[u])
    {
        scc_cnt++;
        int sum = 0;
        while(true)
        {
            int x = stk.back();
            stk.pop_back();
            in_stack[x] = false;
            comp_id[x] = scc_cnt;
            sum+= weight[x];
            if(x == u) break;
        }
        scc_weight.push_back(sum);
    }
}

void newgraph(){
    dag.assign(scc_cnt+1,{});
    scc_weight.insert(scc_weight.begin(),0);

    vector<unordered_set<int>> edge_srt(scc_cnt+1);
    for(int u = 1;u<=n;u++)
    {
        for(int v:graph[u])
        {
            int cu = comp_id[u],cv = comp_id[v];
            if (cu != cv && !edge_set[cu].count(cv)) {
                edge_set[cu].insert(cv);
                dag[cu].push_back(cv);
            }
        }
    }
}


// 3 4 2 1 5 3 4 2 1 5 3 4 2 1 5 