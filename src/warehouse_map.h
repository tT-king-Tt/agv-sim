#ifndef AGV_WAREHOUSE_MAP_H
#define AGV_WAREHOUSE_MAP_H

#include <string>
#include <vector>

struct Station {
    std::string id;
    std::string name;
    int x = 0;
    int y = 0;
};

class WarehouseMap {
public:
    bool loadFromFile(const std::string& path);
    int stationCount() const { return static_cast<int>(stations.size()); }
    const Station& station(int index) const { return stations[index]; }

private:
    std::vector<Station> stations;
};

#endif