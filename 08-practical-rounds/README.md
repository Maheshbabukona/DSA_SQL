# Practical multi-level coding

Incremental design under time pressure: In-memory key-value database, Banking system, Cloud file storage, Rate limiter, Job scheduler, LLM request batcher, Experiment metrics logger, Concurrent web crawler

## Sources

Each project is one timed round in Python with pytest. The next level is revealed only when every test of the current one passes.

### In-memory key-value database

- L1: set, get, delete records with fields
- L2: scan by key prefix and by field, sorted
- L3: timestamped operations with TTL expiry
- L4: backups and restore that preserve remaining TTL

### Banking system

- L1: accounts, deposits, transfers with validation
- L2: top-k accounts by outgoing volume
- L3: scheduled payments with cancellation
- L4: merge accounts and query balance at any past timestamp

### Cloud file storage

- L1: add, get, delete files with sizes
- L2: search by prefix, sorted by size then name
- L3: users with storage capacity limits
- L4: compression, backups and restore per user

### Rate limiter

- L1: fixed-window limit per user
- L2: sliding-window log
- L3: token bucket with bursts
- L4: multi-tier limits and thread safety

### Job scheduler

- L1: submit and run jobs FIFO
- L2: priorities with stable ordering
- L3: dependencies as a DAG with cycle detection
- L4: retries with backoff and a concurrent worker pool

### LLM request batcher

- L1: request queue with prompt and output token budgets
- L2: static batching under a max-token limit
- L3: continuous batching with a KV-block budget
- L4: preemption plus TTFT and TPOT percentiles

### Experiment metrics logger

- L1: log scalars per run and step
- L2: smoothing and windowed statistics
- L3: streaming percentile queries
- L4: compare two runs with a bootstrap interval

### Concurrent web crawler

- L1: breadth-first crawl to a depth limit
- L2: URL normalization and de-duplication
- L3: async crawling with a concurrency cap
- L4: per-domain politeness, retries and timeouts

## References

- [pytest documentation](https://docs.pytest.org/en/stable/)
