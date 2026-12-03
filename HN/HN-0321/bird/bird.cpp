#include<bits/stdc++.h>
using namespace std;
const int MAXN =5000;
const int MOD = 1e9+7;
int tree[MAXN<<2];
int arr[MAXN<<2];
void build_tree(int u,int l,int r){
    if(l==r){
        tree[u]=arr[l];
        return;
    }
    int mid=(l+r)>>1;
    build_tree(u<<1,l,mid);
    build_tree(u<<1|1,mid+1,r);
}
void range_set(int u,int l,int r,int L,int R,int val){
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("brid.out","w",stdout);
    return 0;
    /*
    似乎是区间修改线段树？
    我似乎写过？
    所以说 题目后面是何意味...
    额，到底是维护区间和还是什么
    看不懂说是
    记忆？
    我常常追忆过去
    此处略...

    */
}
