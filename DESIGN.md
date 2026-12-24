# AGV-Sim 设计文档

## 1. 项目目标

用 C++17 实现一个仓储 AGV（自动导引车）路径规划与任务调度模拟器：
在仓库地图上模拟多台 AGV 接收任务、规划最短路径、避免冲突，并输出调度统计。

## 2. 地图模型

- 站点（Station）：编号 `id`、名称 `name`、坐标 `(x, y)`
- 通道（Edge）：连接两个站点，有长度 `weight`，可双向通行
- 仓库地图是一个带权无向图 G = (V, E)

## 3. 地图文件格式（data/warehouse.txt）

- 第一行：`N M`（N 个站点，M 条通道）
- 接下来 N 行：`id name x y`
- 接下来 M 行：`u v w`（u、v 是站点 id，w 是通道长度）
- 以 `#` 开头的行是注释，空行忽略

示例：

```
6 7
S0 CHARGING 0 0
S1 SHELF_A1 2 0
S2 SHELF_A2 2 2
S3 SHELF_B1 5 0
S4 SHELF_B2 5 2
S5 PACKING 7 2
S0 S1 2
S1 S2 2
S1 S3 3
S2 S4 3
S3 S4 3
S3 S5 2
S4 S5 2
```

## 4. 模块划分（计划）

- `src/main.cpp`：程序入口与命令行交互
- `src/warehouse_map.*`：读取地图、存储图
- `src/trie.*`：站点名称前缀搜索
- `src/union_find.*`：连通性判断
- `src/router.*`：BFS / Dijkstra / A*（后续）
- `src/scheduler.*`：任务与 AGV 调度（后续）
- `data/warehouse.txt`：示例地图
- `tests/`：测试（后续）

## 5. 里程碑

- **Stage 1**：骨架 + 地图读取 + Trie + 并查集
- **Stage 2**：BFS 基线 + Dijkstra/A* 最短路
- **Stage 3**：任务队列 + AGV 调度
- **Stage 4**：时间窗冲突检测（差分/前缀和、二分）
- **Stage 5**：工程化（CMake、测试、README）与发布