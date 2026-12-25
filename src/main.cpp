#include<bits/stdc++.h>
using namespace std;

struct Station
{
    string id;
    string name;
    int x=0;
    int y=0;
};
struct Edge
{
    int to=-1;
    int weight=0;
};
int findStation(const vector<Station>& stations,const string& id)
{
    for(int i=0;i<(int)stations.size();i++)
    {
        if(stations[i].id==id)
        {
            return i;
        }
    }
    return -1;
}
signed main()
{
    ifstream fin("data/warehouse.txt");
    if (!fin)
    {
        cout << "Cannot open file\n";
        return 1;
    }

    int n=0,m=0;
    string line;
    while (getline(fin, line)) 
    {
        size_t pos=line.find('#');
        if(pos!=string::npos)
        {
            line=line.substr(0,pos);
        }
        stringstream ss(line);
        if(!(ss>>n>>m))
        {
            continue;
        }
        break;
    }
    cout << "N = " << n << ", M = " << m << "\n";
    vector<Station> stations;
    for(int i=0;i<n;i++)
    {
        while(getline(fin,line))
        {
            size_t pos=line.find('#');
            if(pos!=string::npos)
            {
                line=line.substr(0,pos);
            }
            stringstream ss(line);
            Station s;
            if(!(ss>>s.id>>s.name>>s.x>>s.y))continue;
            stations.push_back(s);
            break;
        }
    }
    vector<vector<Edge>>adj(n);
    int edgeCount=0;
    for(int i=0;i<m;i++)
    {
        while(getline(fin,line))
        {
            size_t pos=line.find('#');
            if(pos!=string::npos)
            {
                line.substr(0,pos);
            }
            stringstream ss(line);
            string uid,vid;
            int w=0;
            if(!(ss>>uid>>vid>>w))
            {
                continue;
            }
            int u=findStation(stations,uid);
            int v=findStation(stations,vid);
            if(u==-1||v==-1)
            {
                continue;
            }
            adj[u].push_back({v,w});
            adj[v].push_back({u,w});
            edgeCount++;
            break;
        }
    }
     // 打印站点
    cout << "Stations:\n";
    for (int i = 0; i < (int)stations.size(); i++) {
        cout << i << ": " << stations[i].id << " " << stations[i].name
             << " (" << stations[i].x << ", " << stations[i].y << ")\n";
    }

    // 打印邻接表
    cout << "\nAdjacency:\n";
    for (int i = 0; i < (int)stations.size(); i++) {
        cout << stations[i].id << " ->";
        for (int k = 0; k < (int)adj[i].size(); k++) {
            Edge e = adj[i][k];
            cout << " " << stations[e.to].id << "(" << e.weight << ")";
        }
        cout << "\n";
    }
    cout << "Stations: " << stations.size() << ", edges: " << edgeCount << "\n";
    return 0;
}