# AGV-Sim

用 C++17 实现的 **仓储机器人（AGV）路径规划与任务调度模拟器**。

本项目是我的 C++ 工程实践项目：在巩固前缀和/差分、二分、双指针、栈/单调栈、队列/单调队列、并查集、Trie 等算法的基础上，学习图搜索（Dijkstra/A*）、优先队列、时间窗调度与工程化开发。

## 当前进度

- [x] 项目初始化
- [ ] 读取仓库地图
- [ ] 站点名称前缀搜索（Trie）
- [ ] 连通性判断（并查集）
- [ ] BFS / Dijkstra / A* 路径规划
- [ ] 多 AGV 任务调度与冲突避免
- [ ] 单元测试、CMake 构建

## 构建与运行

```bash
g++ -std=c++17 -O2 -Wall -Wextra src/main.cpp -o agv-sim.exe
./agv-sim.exe
```

## 设计文档

见 [DESIGN.md](DESIGN.md)。

## 作者

- GitHub: [@tT-king-Tt](https://github.com/tT-king-Tt)