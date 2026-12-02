# superdreamproblems
daily solved prob from superdream classes


# DAY 2

1) Pascal's triangle

       1
      1,1                     
     1,2,1
    1,3,3,1
   1,4,6,4,1
 1,5,10,10,5,1

ncr = (n-r+1/r) * ncr-1

2) GCD of 4 numbers

logic define an GCD function then use gcd(gcd(gcd(a,b),c),d)

3) recursion function
  x! = x*(x-1)!                             fib(n)
  fact(x)                                       if n==0 
    if x==0 || x==1                                 return 0
        return 1                                if n==1
    return x*fact(x-1)                              return 1
                                                return fib(n-1)+fib(n-2)

        tracking recursion
         *1.use recursion tree*
         *2.memory stack is used in recursion.*
    
    fun(n)
        if n                     o/p: 3,2,1
            print(n)              
        return fun(x-1)


    fun(n)
        if n
            fun(x-1)        o/p: 1,2,3
            print(n)
        
    fun(n)
        if n
            print n
            fun(n-1)            o/p: 3,2,1,1,2,3
            print n
    
    fun(n)
        if n
            fun(n-1)        o/p:1,2,1,3,1,2,1
            print(n)
            fun(n-1)

           search and learn 1.quant
                            2.hfc
    the binary of a number using recursion o/p:11001

        fun(n){
            if(n){
                fun(n/2)
                fun(n%2)
            }
        } 

    the sum of digits using recursion

        fun(x,n){
            if(x==0){
                return 0
            }
            return x%n + fun(x/n,n)
        }
    
    even or odd  oddnum & 1 = 1 ; evennum & 1 = 0  
        
        fun(x,n){
            if(n==0){
                return 1
            }
            else if(n&1){
                return x*fun(x*n,(n-1)/2)
            }
            else{
                return fun(x*x,n/2)
            }
        }
        fun(2,10)
    this code is *binary exponantion* it gives the x^n here 2^10

    ***femma theorem study***

    same but diff

    fun(x,n){
        if(x==0){
            return 1
        }
        return gun(x,f(x,n-1))
    }
    gun(x,n){
        if(n==0){
            return 0
        }
        return x+gun(x,n-1)
    }

recursion are used in 
    1.trees 
    2.sorting
    3.back tracking
    4.graph
    5.linked list

4) *ARRAYS*
important topic
 1.arrays
 2.priority queue/heap
 3.sliding window
 4.tree
 5.hashing
 6.two pointer


  1.delete the 2 smallest element of an arr and append the diff of them
  2.sort arr using frequency of a element
    

# DAY 3

### arrays

1) find the max of an array bybtilting the sign of adjsent element  
2) arrange an binary array in ascending order(two pointer)DONE
3) find equilbrium index of an array(prefix and sufix sum)DONE
4) matrix operations matmul,transpose, rotate 90(revers and transpose arr[n-1-j][i])
5) mat 180 arr[n-1-i][n-1-j]

### pointer
  
  scanf("%d",&a[i]) is same as scanf("%d",(a+i))    

  #### strings in c
    scanf(%[^\n],str) to get stings with white space

# DAY 4

## dynamic programming  
  
  malloc():
    by default malloc only returns void so we use type cast thatis (int*)

    int a;          int* p;
    int *p;         p=(int*)malloc(size(int));    here the address has no name
    p=&a;                                           so we can only indirectly assign data by p=10;


    memory block allocated by malloc is initialy have 0's but in calloc it has garbage

    we can use realloc to change the size of an array
            syntax:
                    realloc(p,n*size(int))

## linked list:
    each cell has a value and a address pointing to the next node linked with eachother

    we use struct to create a new data type:
        syntex:
            struct node{
                int val;
                struct node* next;
            };
                ^
            this is static
        now we want to create a dynamic node: 

            syntax:
                struct node* n1;
                n1=(struct node*)malloc(sizeof(struct node));

problems:  
        linked list traversal:(can travers in only one direction)

            void displaylist(struct node* head){
                if (head==null) return;
                struct node* temp=head;
                while(temp!=head){
                    printf("%d",temp->val);
                    temp=temp->next;
                }
            }
        
using recursion:
             
            void displaylist(struct node* head){
                if(head){
                    printf("%d",head->next);  if u change the order of print and display it will print the list in revers order
                    displaylist(head->next)
                }
            }
    

inserting data at begning and end:

        struct node* insertatbegining(struct node* head, int x){
            struct node* newnode;
            newnode=(struct node*)malloc(sizeof(struct node));
            newnode->val=x;
            newnode->next=null;

            newnode-> next=head;        (or)  struct node* temp=head;
            head=newnode;                     while(temp->next!=null){
            return head;                            temp=temp->next;
        }                                     }
                                              temp->next=newnode;
                                              return head;
insert data at required pos:  
        refer the photo.
    
inserting at middle use fast pointer and slow pointer method:

            int middle node(struct node* head){
                struct node* fp=head;
                struct node* sp=head;
                while(fp!=NULL && fp->!NULL){
                    fp=fp->next->next;
                    sp=sp->next;
                }
                return sp->val;
            }

deleting a node in an linked list:

        logic:(it is a function)
            if(!head){
                return NULL;
            }
            struct node* temp=head;
            head=head->next;
            temp->next=NULL;
            free(temp);
            return head;

deleting at end:

        struct node* deleteatend(struct node* head){
            if(!head){
                return NULL;
            }
            if(!head->next){
                free(head);
                return NULL;
            }
            struct node* temp=head;
            while(temp->next->next!=null){
                temp=temp->next;
            }
            struct node* last=temp->next;
            temp->next=NULL;
            free(last0);
            return head;
        }

delete nth node:
        do by yourself.

delete middle node:

        struct node* fp=sp->next;
        sp->next=fp->next;
        fp->next=NULL;
        free(fp);
        return head;
    
reverse a linked list:

        node* revers(node* head){
            if(!head){
                return null;
            }
            node* cur=head;
            node* prev=NULL;
            node* fwd;
            while(cur){
                fwd=cur->next;
                cur->next=prev;
                prev=cur;
                cur=fwd;
            }
            return prev;
        }
cycle of a linked list(fast and slow pointer):
        find wether the linked list is a cycle  
        length of the cycle  
        starting of the cycle  

## circular linkedlist:

        struct node* circularlkist(*tail){
            struct node* newnode=(int*)malloc(size(int));
            newnode->=tail->next;
            tail->next=newnode;
        }

## doubly linked list:
    defination:

        struct dllnode{
            struct dllnode* prev;
            int val;
            struct dllnode next;
        };

    add new node:
            
        newnode=(dllnode*)malloc(size(dllnode));
        newnode->val=x;
        newnode->prev=null;
        newnode->next=null;

        then:

            newnode->next=head;
            head->prev=newnode;
            head=newnode;


# DAY 5

### STACK

    pop(),push(),top or peek or seek(),


    infix,postfix,prefix using stack   

    infix         prefix        postfix

    a+b           +ab             ab+
     
     a+(b*(c-d)/e*(f-g/h)*i)+j-k  qe
     abcd-*e/fgh/-*i*+j+k-


# DAY6


## searching sorting techniques
        bineary search  classic-704,34,35   modified search space-33,153,852  optimized search-875,1011,410   bsearch in 2d arr-75,240 multitracking by bs-4.

# sorting
    bubble O(n2)  
    selection best O(n) worst O(n^2)
    insertion
    quick
    merg



# DAY 7


# tree  
  
it is a non linear data structure with hirarechy   

* final node is called as leaf node    
* ode adjacent to root node are parent nodes and multiple of them have sibling relation      
* depth(node)-how many nodes it has above it  
* heigth(node)-how many node it has below it  
* desendent- nodes that are below the parent node  
* ansistor- which are the parent of the desendent node  

## types:
### binary tree-every node has atmost 2 child:

some times the node in the tree will be created by using array in that the formula for left child is **2i+1** rigth child is **2i+2** index here i is the index of the parent node

        program:
            struct binarytreenode{
                struct binarytreenode* left;
                int val;
                struct binarytreenode* right;
            }
            typedef struct binarytreenode treenode;
        
    types:
    * strict binary tree- each node will have either 0 or 2 children 
    * full binary tree:  
                1) all leaf must be at same level  
                2) all internal nodes must be full(should have 2 child)  
                3) n=2^(h+1)-1 where h is height and given  
                4) h=log(n+2)-1   
    * complete binary tree:  
                1) all leavs should be at h or h-1 level  
                2) there shouls be no missing level (i.e) in array representation there should not be any missing cells  
                3)the no.of the complet binary tree is ranges from n=[2^h to 2^(h+1)-1]  

#### traversal(recursion) 
                          
                           |-----pre order
 1) depth first search-----|-----in order
                           |-----post order
 2) breath first search - level order

#### preorder: (all first visit)
        void preorder(treenode* root){
            if(root){
                printf("%d",root->val);
                preorder(root->left);
                preorder(root->right);
            }
        }

#### inorder:(all second visit and gives the node in sorted order)
        void inorder(treenode* root){
            if(root){
                inorder(root->left);
                printf("%d",root-val);
                inorder(root->right);
            }
        }

#### postorder:(all third visit)
        void postorder(treenode* root){
            if(root){
                postorder(root->left);
                postorder(root->right);
                printf("%d",root->val);
            }
        }

balancing:
    balance(node)=node->left - node->right
    it should range from -1 to 0

    there are totaly 4 imbalance ll rr lr rl 

# DAY 9

## dynamic programming 

use previous datas o/p to process future datas o/p

two types:
* bottom-up DP(tabulation)
* top-down-dp(memoization)


#### eg of bottom-up dp

    int fib(int n){
    int f[n+1];
    f[0]=0;
    f[1]=1;
    for(int i=0;i< n ; i++){
        f[i]=f[i-1]+f[i-2];
    }
    return f[n];
    }

## top-down DP(memoization)

* create DP array and add in func call

                vector<int>dp(n+1,-1);
                cout<<fin(n,dp);

* after base case check the dp if the solution is there are not if there use it if not compute the solution and add it to the dp array

        int fib(int ,vector< int >&){
            if(dp[n]!=-1)return dp[n];
            if(n==1 || n==0)return dp[n]=n;
            else{
                dp[n]=fib(n-1,dp)+fib(n-2,dp)
            }
            return dp[n];
        }

[for all three approach](https://www.onlinegdb.com/JIznvgeRE8)




