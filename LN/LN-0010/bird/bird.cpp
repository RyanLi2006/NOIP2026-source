#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 100000;
struct Node{
    int l,r;
    ll data;
};

ll a[N];

Node T[N];

void pushup(int x){
    T[x].data = T[x*2].data + T[x*2+1].data;
}

void init(int x,int l,int r){
    T[x].l = l;
    T[x].r = r;
    if(l == r){
        T[x].data = a[l];
        return;
    }
    int mid = l + r >> 1;
    init(x*2,l,mid);
    init(x*2+1,mid+1,r);
    pushup(x);
}
void change(int x,int i,ll v){
    if(T[x].l == i && T[x].r == i){
        T[x].data += v;
        return;
    }
    if(T[x].l > i || T[x].r < i){
        return;
    }
    int mid = T[x].l + T[x].r >> 1;
    if(i <= mid)change(x*2,i,v);
    else change(x*2+1,i,v);
    pushup(x);
}

//线段树，我喜欢你喵！
//线段树，我喜欢你喵！
//线段树，我喜欢你喵！
//线段树，我喜欢你喵！
//线段树，我喜欢你喵！
//线段树，我喜欢你喵！
//线段树，我喜欢你喵！

// by qiluo_tsukiro