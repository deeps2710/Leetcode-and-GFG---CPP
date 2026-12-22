class twoStacks {
    int arr[100];
    int size = 100;
    int top1, top2;

  public:
    twoStacks() {
        top1=-1;
        top2=size;
    }

    void push1(int x) {
        // Insert the given element at the top of the first stack
        if(top1+1==top2){
            return;
        }
        arr[++top1]=x;
    }

    void push2(int x) {
        // Insert the given element at the top of the second stack
        if(top1+1==top2){
            return;
        }
        arr[--top2]=x;
    }

    int pop1() {
        // Pop and return stack1's top, or -1 if empty
        if(top1==-1){
            return -1;
        }
        return arr[top1--];
    }

    int pop2() {
        // Pop and return stack2's top, or -1 if empty
        if(top2==size){
            return -1;
        }
        return arr[top2++];
    }
};
