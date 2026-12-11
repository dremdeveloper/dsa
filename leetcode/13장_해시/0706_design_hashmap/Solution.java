// 706. Design HashMap

class MyHashMap {
    private static final int BUCKETS = 1009;    // 소수로 잡으면 키가 버킷에 고르게 퍼집니다.

    private static class Entry {
        int key;
        int value;
        Entry next;

        Entry(int key, int value, Entry next) {
            this.key = key;
            this.value = value;
            this.next = next;
        }
    }

    private final Entry[] buckets = new Entry[BUCKETS];

    public MyHashMap() {
    }

    public void put(int key, int value) {
        int b = key % BUCKETS;
        for (Entry e = buckets[b]; e != null; e = e.next) {
            if (e.key == key) {
                e.value = value;
                return;
            }
        }
        buckets[b] = new Entry(key, value, buckets[b]);
    }

    public int get(int key) {
        for (Entry e = buckets[key % BUCKETS]; e != null; e = e.next) {
            if (e.key == key) {
                return e.value;
            }
        }
        return -1;
    }

    public void remove(int key) {
        int b = key % BUCKETS;
        Entry prev = null;
        for (Entry e = buckets[b]; e != null; prev = e, e = e.next) {
            if (e.key == key) {
                if (prev == null) {
                    buckets[b] = e.next;
                } else {
                    prev.next = e.next;
                }
                return;
            }
        }
    }
}
