#include<bits/stdc++.h>
#define int long long
#define vi vector<int>
#define ek emplace_back
#define L(i,j,k) for(int i=(j);i<=(k);i++)
#define R(i,j,k) for(int i=(j);i>=(k);i--)
using namespace std;
const int M = 5e5+5,inf = 1e16;
int _,T;
int n,q;
int a[M],pos[M];
int pre[M];
int top;
struct {
    int id,val;
}stk[M],ls[M][32],rs[M][32];
int lc[M],rc[M];
int b,y,lm,r,t;
int ans,op,id;
int work(int b,int id,int lim){//攻击力，坐标，时间限制
    int fl = 0;
    op = 0;
    ans = b;
    int l = 1,r = 1;
    for(;;){
        if(fl >= 2)return b;
        if(op == 0){
            int p = rs[id][r].id;
            if(b >= a[p]){
                fl = 0;
                int val = pos[rs[id][r+1].id]-pos[p];
                if(val<=lim){
                    lim -= val;
                    b += rs[id][r].val;
                    r++;
                }else{
                    int tmp = pos[p]+lim;
                    int x = upper_bound(pos+1,pos+n+1,tmp)-pos-1;
                    b += pre[x]-pre[p-1];
                    return b;
                }
            }else{
                op ^= 1;
                int val = pos[p]-pos[ls[id][l].id];
                if(val<=lim){
                    fl++;
                    lim -= val;
                }else{
                    return b;
                }
            }
        }else{
            if(b >= a[ls[id][l].id]){
                fl = 0;
                int val = pos[ls[id][l].id]-pos[ls[id][l+1].id];
                if(val<=lim){
                    lim -= val;
                    b += ls[id][l].val;
                    l++;
                }else{
                    int tmp = pos[ls[id][l].id]-lim;
                    int x = lower_bound(pos+1,pos+n+1,tmp)-pos-1;
                    b += pre[ls[id][l].id]-pre[x];
                    return b;
                }
            }else{
                op ^= 1;
                int val = pos[rs[id][r].id] - pos[ls[id][l].id];
                if(val<=lim){
                    fl++;
                    lim -= val; 
                } 
                else return b;
            }
        }
    }
}
void sol(){
    cin>>n>>q;
    a[0] = 0,pos[0] = -inf;
    a[n+1] = 0,pos[n+1] = inf;
    pre[0] = 0;
    L(i,1,n)cin>>a[i],pre[i] = pre[i-1]+a[i];
    L(i,1,n)cin>>pos[i];
    top = 0;
    R(i,n,1){
        int sum = a[i];
        while(top&&a[stk[top].id]<=sum){
            sum += stk[top--].val;
        }
        stk[++top] = {i,sum};
        rc[i] = top;
        L(j,1,top)rs[i][j] = stk[top-j+1];
        rs[i][top+1] = {n+1,0};
    }
    top = 0;
    L(i,1,n){
        int sum = a[i];
        while(top&&a[stk[top].id]<=sum){
            sum += stk[top--].val;
        }
        stk[++top] = {i,sum};
        lc[i+1] = top;
        L(j,1,top)ls[i+1][j] = stk[top-j+1];
        ls[i+1][top+1] = {0,0};
    }
    L(i,1,q){
        cin>>b>>y>>lm;op = 0;t = 0;
        id = lower_bound(pos+1,pos+n+1,y)-pos;
        t += pos[id] - y,y = pos[id];
        if(t>lm){
            cout<<b<<" ";
            continue;
        }
        cout<<work(b,id,lm-t)<<" ";
    }
    cout<<"\n";
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>_>>T;
    while(T--)sol();
    return 0;
}