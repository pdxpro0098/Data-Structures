package Java.ARRAY;

class ARRAY {
    public int[] arr;
    public int length;
    public int capacity;

    ARRAY() {
        this.capacity = 5;
        this.arr = new int[this.capacity];
        this.length = 0;
    }

    ARRAY(int capacity) {
        this.capacity = capacity;
        this.arr = new int[capacity];
        this.length = 0;
    }

    public void reSize() {
        this.capacity += 2;
        int[] newArr = new int[this.capacity];

        for (int i = 0; i < arr.length; i++) {
            newArr[i] = arr[i];
        }
        arr = newArr;
    }

    public int size() {
        return this.length;
    }

    public boolean isEmpty() {
        return length == 0;
    }

    public boolean isFull() {
        return length == capacity;
    }

    public void insert_front(int value) {
        if (isFull())
            reSize();

        for (int i = this.length; i > 0; i--) {
            arr[i] = arr[i - 1];
        }

        arr[0] = value;
        this.length++;
    }

    public void insert_back(int value) {
        if (isFull())
            reSize();

        arr[length] = value;
        this.length++;
    }

    public void delete_back() {
        if (isEmpty())
            return;

        this.length--;
    }

    public void delete_front() {
        if (isEmpty())
            return;

        for (int i = 0; i < arr.length; i++) {
            arr[i] = arr[i + 1];
        }

        this.length--;
    }

    public void insert_At(int index, int value) {
        if (isFull())
            reSize();

        if (index > 0 || index < this.length) {
            System.out.println("Error: invalid index");
            return;
        }
        
        for (int i = length; i > index; i--) {
            arr[i] = arr[i - 1];
        }

        arr[index] = value;
        this.length++;
    }

    public void delete_At(int index) {
        if (isEmpty())
            return;

        if (index > 0 || index < this.length) {
            System.out.println("Error: invalid index");
            return;
        }

        for (int i = index; i < arr.length - 1; i++) {
            arr[i] = arr[i + 1];
        }

        this.length--;
    }
}