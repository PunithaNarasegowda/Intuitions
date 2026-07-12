| Problem Type            | Pattern          |
| ----------------------- | ---------------- |
| K largest/smallest      | Heap             |
| Frequency-based choice  | Heap + Greedy    |
| Repeated scheduling     | Heap cycles      |
| Cooldown/gap constraint | Block processing |

Always execute the most frequent tasks first, while respecting cooldown using blocks of size n+1.