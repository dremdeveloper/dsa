# 706. Design HashMap

BUCKETS = 1009      # 소수로 잡으면 키가 버킷에 고르게 퍼집니다.


class MyHashMap:
    def __init__(self):
        # 버킷마다 [키, 값] 쌍의 리스트를 둡니다. dict는 쓰지 않습니다.
        self.buckets = [[] for _ in range(BUCKETS)]

    def put(self, key: int, value: int) -> None:
        bucket = self.buckets[key % BUCKETS]
        for pair in bucket:
            if pair[0] == key:
                pair[1] = value
                return
        bucket.append([key, value])

    def get(self, key: int) -> int:
        for k, v in self.buckets[key % BUCKETS]:
            if k == key:
                return v
        return -1

    def remove(self, key: int) -> None:
        bucket = self.buckets[key % BUCKETS]
        for i, pair in enumerate(bucket):
            if pair[0] == key:
                bucket.pop(i)
                return
