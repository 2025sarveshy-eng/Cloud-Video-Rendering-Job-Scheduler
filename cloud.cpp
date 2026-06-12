#include <iostream>
#include <vector>
#include <queue>
#include <stack>
#include <unordered_map>
#include <map>
#include <string>
#include <limits>
#include <algorithm>

using namespace std;

struct Asset {
    string name;
    string type;
};

class AssetDirectory {
    map<string, Asset> assets; 
public:
    void addAsset(string name, string type) {
        assets[name] = {name, type};
    }

    void showAssets() {
        cout << "\n--- Asset Directory ---\n";
        for (auto &p : assets)
            cout << p.second.name << " (" << p.second.type << ")\n";
    }
};

class LightingUndo {
    stack<string> history;
public:
    void change(string setting) {
        history.push(setting);
    }

    void undo() {
        if(history.empty()) {
            cout << "Nothing to undo\n";
            return;
        }
        cout << "Undo: " << history.top() << endl;
        history.pop();
    }
};

class RenderLine {
    queue<int> frames;
public:
    void addFrame(int id) {
        frames.push(id);
    }

    void processFrame() {
        if(frames.empty()) {
            cout << "No frames waiting\n";
            return;
        }
        cout << "Processing Frame " << frames.front() << endl;
        frames.pop();
    }
};

class ServerDirectory {
    unordered_map<int,string> servers;
public:
    void addServer(int id,string name) {
        servers[id] = name;
    }

    void findServer(int id) {
        if(servers.count(id))
            cout << "Server Found: " << servers[id] << endl;
        else
            cout << "Server Not Found\n";
    }
};

struct Frame {
    int id;
    int complexity;

    bool operator<(const Frame& other) const {
        return complexity < other.complexity;
    }
};

class ComplexitySorter {
    priority_queue<Frame> pq;
public:
    void addFrame(int id,int complexity) {
        pq.push({id, complexity});
    }

    void processHighest() {
        if(pq.empty()) {
            cout << "No frames available\n";
            return;
        }

        Frame f = pq.top();
        pq.pop();

        cout << "Frame " << f.id
             << " Complexity=" << f.complexity << endl;
    }
};

class RenderFarmGraph {
    int V;
    vector<vector<pair<int,int>>> adj;

public:
    RenderFarmGraph(int v=6) {
        V=v;
        adj.resize(V);
    }

    void addEdge(int u,int v,int w) {
        adj[u].push_back({v,w});
        adj[v].push_back({u,w});
    }

    void showMap() {
        cout << "\n--- Render Farm Map ---\n";

        for(int i=0;i<V;i++) {
            cout << "Node " << i << ": ";
            for(auto &x : adj[i])
                cout << "(" << x.first << "," << x.second << "ms) ";
            cout << endl;
        }
    }

    void shortestPath(int src,int dest) {
        vector<int> dist(V, numeric_limits<int>::max());
        priority_queue<pair<int,int>,
                       vector<pair<int,int>>,
                       greater<pair<int,int>>> pq;

        dist[src]=0;
        pq.push({0,src});

        while(!pq.empty()) {
            auto cur = pq.top();
            pq.pop();

            int d = cur.first;
            int u = cur.second;

            if(d > dist[u]) continue;

            for(auto &edge : adj[u]) {
                int v=edge.first;
                int w=edge.second;

                if(dist[u]+w < dist[v]) {
                    dist[v]=dist[u]+w;
                    pq.push({dist[v],v});
                }
            }
        }

        cout << "Fastest Transfer Time from "
             << src << " to " << dest
             << " = " << dist[dest] << " ms\n";
    }
};

struct Worker {
    int load;
    int id;

    bool operator>(const Worker& other) const {
        return load > other.load;
    }
};

class WorkloadCoordinator {
    priority_queue<Worker,
                   vector<Worker>,
                   greater<Worker>> minHeap;

public:
    void addWorker(int id,int load) {
        minHeap.push({load,id});
    }

    void assignJob(int jobCost) {
        if(minHeap.empty()) {
            cout << "No workers available\n";
            return;
        }

        Worker w=minHeap.top();
        minHeap.pop();

        cout << "Assigning job to Worker "
             << w.id
             << " Current Load="
             << w.load << endl;

        w.load += jobCost;

        minHeap.push(w);
    }
};

int main() {

    AssetDirectory assets;
    LightingUndo lighting;
    RenderLine renderQueue;
    ServerDirectory servers;
    ComplexitySorter sorter;

    RenderFarmGraph graph(6);
    graph.addEdge(0,1,2);
    graph.addEdge(1,2,4);
    graph.addEdge(0,3,1);
    graph.addEdge(3,4,2);
    graph.addEdge(4,5,3);
    graph.addEdge(2,5,1);

    WorkloadCoordinator scheduler;
    scheduler.addWorker(101,5);
    scheduler.addWorker(102,2);
    scheduler.addWorker(103,8);

    int choice;

    do {
        cout << "\n========== RENDER FARM ==========\n";
        cout << "1. Add Asset\n";
        cout << "2. Show Assets\n";
        cout << "3. Lighting Change\n";
        cout << "4. Undo Lighting\n";
        cout << "5. Add Frame Queue\n";
        cout << "6. Process Frame Queue\n";
        cout << "7. Add Server\n";
        cout << "8. Find Server\n";
        cout << "9. Add Complexity Frame\n";
        cout << "10. Process Highest Complexity\n";
        cout << "11. Show Render Farm Map\n";
        cout << "12. Fastest Asset Transfer\n";
        cout << "13. Assign Workload\n";
        cout << "0. Exit\n";
        cout << "Choice: ";
        cin >> choice;

        switch(choice) {

        case 1: {
            string n,t;
            cout << "Asset Name: ";
            cin >> n;
            cout << "Type: ";
            cin >> t;
            assets.addAsset(n,t);
            break;
        }

        case 2:
            assets.showAssets();
            break;

        case 3: {
            string s;
            cout << "Lighting Change: ";
            cin.ignore();
            getline(cin,s);
            lighting.change(s);
            break;
        }

        case 4:
            lighting.undo();
            break;

        case 5: {
            int id;
            cout << "Frame ID: ";
            cin >> id;
            renderQueue.addFrame(id);
            break;
        }

        case 6:
            renderQueue.processFrame();
            break;

        case 7: {
            int id;
            string name;
            cout << "Server ID: ";
            cin >> id;
            cout << "Server Name: ";
            cin >> name;
            servers.addServer(id,name);
            break;
        }

        case 8: {
            int id;
            cout << "Server ID: ";
            cin >> id;
            servers.findServer(id);
            break;
        }

        case 9: {
            int id,c;
            cout << "Frame ID: ";
            cin >> id;
            cout << "Complexity: ";
            cin >> c;
            sorter.addFrame(id,c);
            break;
        }

        case 10:
            sorter.processHighest();
            break;

        case 11:
            graph.showMap();
            break;

        case 12: {
            int s,d;
            cout << "Source Node: ";
            cin >> s;
            cout << "Destination Node: ";
            cin >> d;
            graph.shortestPath(s,d);
            break;
        }

        case 13: {
            int cost;
            cout << "Job Cost: ";
            cin >> cost;
            scheduler.assignJob(cost);
            break;
        }

        case 0:
            cout << "Exiting...\n";
            break;

        default:
            cout << "Invalid Choice\n";
        }

    } while(choice != 0);

    return 0;
}