
# 코딩테스트 알고리즘 노트


## 알고리즘 출제 경향 및 학습 우선순위

| 알고리즘 | 출제 근거 | 현재 학습 상태 | 추천 우선순위 |
|---|---|---|---|
| DP | 2024·2026년 직접 언급 | 기본 문제 5개 풀이 | 매우 높음 |
| 비트마스크 DP | 2026년 직접 언급 | 미학습 | 매우 높음 |
| 구현·시뮬레이션 | 여러 연도에 반복 출제 | 기존 학습 충분 | 매우 높음 |
| 그리디 + DP | 2026년 직접 언급 | 결합 유형 미학습 | 높음 |
| 다익스트라 응용 | 2025년 직접 언급 | 1504번·1238번 풀이 완료 | 높음 |
| 위상 정렬 | 2025년 출제 가능성 추정 | 미학습 | 높음 |
| 백트래킹 | 2024년 직접 언급 | 조합·순열 학습 | 중간 |
| 투 포인터·누적합 | 2023년 직접 언급 | 미학습 | 중간 |
| DFS·BFS·사이클 | 과거 탐색 출제 사례 | 기본 학습 | 중간 |
| 이분 탐색 | 직접 확인된 최근 사례 부족 | 미학습 | 중간 |
| Union-Find·MST | 직접 확인된 사례 부족 | 미학습 | 낮음 |
| 세그먼트 트리 | 2023년 관련 출제 추정 | 미학습 | 낮음 |
| 벨만–포드·LCA | 직접 확인된 사례 부족 | 미학습 | 낮음 |

> 출제 근거에는 직접 언급된 사례와 출제 가능성 추정이 함께 포함되어 있습니다.


## 1. Dynamic Programming
⭐ **D[i] 정의**

- Top-down #recurtion / Bottom-up 
- #피보나치 #메모이제이션

<details>
<summary>개미 전사</summary>

- **개념:** DP
- **점화식:** `D[i] = max(D[i-1], D[i-2] + K[i])`
- **놓친 부분:** 모든 선택 조합을 저장하려 했음
- **코드:** [dynamic1.py](python/dynamic-programming/dynamic1.py)

</details>

<details>
<summary>병사 배치하기</summary>

- **개념:** LDS
- **핵심:** 최소 제거 → 최대 유지
- **상태 정의:** 현재 병사로 끝나는 최대 길이
- **놓친 부분:** 제거할 병사에만 집중했음
- **코드:** [dynamic5.py](python/dynamic-programming/dynamic5.py)

</details>


## 2. Topological Sort (위상정렬)

⭐ **진입 차수(Indegree)가 0인 노드부터 처리**

- #DAG #indegree #Queue
- 아이디어
    1. 진입차수가 0인 모든 노드를 큐에 넣기
    2. 큐가 빌 때까지 반복
        1) 큐의 노드에서 나가는 간선을 그래프에서 제거
        2) 새롭게 진입차수가 0이 된 노드 큐에 넣기
- 성능: O(V + E)

<details>
<summary>줄 세우기 (백준 2252) ✅ 20분</summary>

- **개념:** 위상정렬
- **핵심:** 작은 학생 → 큰 학생 방향으로 간선 구성
- **놓친 부분:** 서로소 집합은 각각 출력해줘야하는 줄 알았음
- **코드:** [topological-sort1.py](python/graph-theory/topological-sort/topological-sort1.py)

</details>



## 3. Bitmask (비트마스킹)

⭐ **각 비트로 원소의 선택 여부 표현**

- #Bitmask #Subset
- `1 << i`: i번째 비트
- `mask | (1 << i)`: 추가
- `mask & ~(1 << i)`: 제거
- `mask & (1 << i)`: 확인
- `mask ^ (1 << i)`: 토글
- `mask & -mask`: 최하위 1비트 추출
- `(1 << N) - 1`: 모든 비트 선택
- 전체 부분집합: `2^N`개

<details>
<summary>집합 (백준 11723) ✅</summary>

- **개념:** 비트 연산 기본
- **놓친 부분:** `not`과 `~` 구분, 비트 연산 우선순위
- **코드:** [bitmasking0.py](python/dynamic-programming/with-bit-masking/bitmasking0.py)

</details>

<details>
<summary>부분수열의 합 (백준 1182) ✅</summary>

- **개념:** 부분집합 탐색, 비트마스크 DP 최적화
- **핵심:** `D[mask] = D[mask ^ bit] + arr[idx]`
- **성능:** O(N × 2^N) → O(2^N)
- **놓친 부분:** mask 변경, `bit_length()`, 이전 합이 0인 경우
- **코드:** [bitmasking1_masking_DP.py](python/dynamic-programming/with-bit-masking/bitmasking1_masking_DP.py)

</details>


## 4. Bitmask DP (비트마스크 DP)

⭐ **DP 상태에 선택한 원소 집합(mask)을 추가**

- #DP #Bitmask
- `new_mask = mask | (1 << j)`
- 여러 상태가 합쳐지므로 `+=`로 누적

<details>
<summary>계단 수 (백준 1562) ✅ 힌트 풀이</summary>

- **개념:** 3차원 DP + 비트마스크
- **상태 정의:** `D[i][j][mask]` = 길이 i, 끝자리 j, 사용 숫자 집합 mask인 계단 수
- **초기값:** `D[1][j][1 << j] = 1` (1~9)
- **핵심:** 이전 mask에 현재 숫자 추가 후 경우의 수 누적
- **정답:** `sum(D[N][j][1023] for j in range(10)) % 10**9`
- **성능:** O(N × 10 × 2^10)
- **놓친 부분:** old_mask 순회 이유, OR/AND 혼동, `=` 대신 `+=`, 전체 숫자 사용 조건
- **코드:** [bitmasking2.py](python/dynamic-programming/with-bit-masking/bitmasking2.py)

</details>
