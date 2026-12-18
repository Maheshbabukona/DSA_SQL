# DSA and SQL

Data structures, algorithms, SQL and pandas, organised by pattern, plus multi-level practical coding projects. Problems come mainly from LeetCode. Each problem runs solve → test edge cases → write down the pattern.

## Curriculum

| # | Module | Source | Topics |
|---|---|---|---|
| 01 | [Arrays, windows, stacks and binary search](01-arrays-windows-stacks-binary-search/) | [LeetCode](https://leetcode.com/problemset/): 21 problems | Hashing, prefix sums, two pointers, sliding window, monotonic stack and deque, binary search on the answer |
| 02 | [Linked lists, trees, heaps and tries](02-lists-trees-heaps-tries/) | [LeetCode](https://leetcode.com/problemset/): 16 problems | Pointer manipulation, tree traversal, BSTs, heaps, tries |
| 03 | [Backtracking, graphs, DP, greedy and randomized](03-backtracking-graphs-dp-greedy/) | [LeetCode](https://leetcode.com/problemset/): 32 problems | Search, topological sort, shortest paths, union-find, dynamic programming, sampling |
| 04 | [SQL](04-sql/) | [LeetCode](https://leetcode.com/problemset/): 20 problems | Joins, conditional aggregation, window functions, dates |
| 05 | [pandas](05-pandas/) | [Introduction to pandas (15 problems)](https://leetcode.com/studyplan/introduction-to-pandas/)<br>[30 Days of pandas](https://leetcode.com/studyplan/30-days-of-pandas/) | Selection, cleaning, grouping, joining, reshaping |
| 06 | [Data structure design](06-design-problems/) | [LeetCode](https://leetcode.com/problemset/): 13 problems | State, invariants and several operations that must stay consistent |
| 07 | [Hard set](07-hard-set/) | [LeetCode](https://leetcode.com/problemset/): 16 problems | Order statistics, state-space search, interval DP, advanced graphs |
| 08 | [Practical multi-level coding](08-practical-rounds/) | 8 projects × 4 levels, 90 minutes each | Incremental design under time pressure: In-memory key-value database, Banking system, Cloud file storage, Rate limiter, Job scheduler, LLM request batcher, Experiment metrics logger, Concurrent web crawler |

## Repository layout

```
DSA_SQL/
├── README.md
├── 01-arrays-windows-stacks-binary-search/
├── 02-lists-trees-heaps-tries/
├── 03-backtracking-graphs-dp-greedy/
├── 04-sql/
├── 05-pandas/
├── 06-design-problems/
├── 07-hard-set/
└── 08-practical-rounds/
```

Each problem has its own folder inside its module:

```
<number>-<slug>/
├── solution.py      # solution.sql in 04-sql
└── notes.md
```

- `solution.py` / `solution.sql`: the solution
- `notes.md`: pattern, why it works, complexity, edge cases

LeetCode folders are named `<LeetCode number>-<slug>` (for example `0001-two-sum`). Practical projects are named after the project.

## References

- [Algorithms (Jeff Erickson, free)](https://jeffe.cs.illinois.edu/teaching/algorithms/)
- [cp-algorithms](https://cp-algorithms.com/)
- [PostgreSQL tutorial](https://www.postgresql.org/docs/current/tutorial.html)
- [pandas user guide](https://pandas.pydata.org/docs/user_guide/index.html)
- [pytest documentation](https://docs.pytest.org/en/stable/)
