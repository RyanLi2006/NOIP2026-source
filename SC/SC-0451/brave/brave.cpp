#include<bits/stdc++.h>
using namespace std;
const int N=600005;
int n,c,t,q;
long long a[2*N],d[2*N],bj[2*N],flag[2*N],cnt[2*N];
void dfs(long long b,long long y,long long r,int bh){
    if(r==0){
        cout<<b<<" ";
        return;
    }
    if(y<0) {
        if(cnt[-y]>2){
            cout<<b<<" ";
            return;
        }
        if(flag[-y]!=0){
            if(b>a[flag[-y]]||b==a[flag[-y]]) {
                b+=a[flag[-y]];
                flag[-y]=0;
            }
            else bh=-1;
        }
        cnt[-y]+=1;
    }
    else{
        if(cnt[y]>2){
            cout<<b<<" ";
            return;
        }
        if(bj[y]!=0){
            if(b>a[bj[y]]||b==a[bj[y]]) {
                b+=a[bj[y]];
                bj[y]=0;
            }
            else bh=-1;
        }
        cnt[y]+=1;
    }

    dfs(b,y+bh,r-1,bh);
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    for(int i=1,n,q,zz,zy;i<=t;i++){
        cin>>n>>q;
        memset(a,0,sizeof a);
        memset(d,0,sizeof d);
        memset(bj,0,sizeof bj);
        memset(cnt,0,sizeof cnt);
        for(int x=1;x<=n;x++) cin>>a[x];
        for(int j=1;j<=n;j++){
            cin>>d[j];
            if(d[j]<0) flag[-d[j]]=j;
            else bj[d[j]]=j;
        }
        zz=d[1],zy=d[n];
        while(q--) {
            long long b,y,r;
            cin>>b>>y>>r;
            if(y>zy||r>1e7) {
                cout<<b<<" ";
                continue;
            }
            dfs(b,y+1,r,1);
        }
        cout<<"\n";
    }
    return 0;
}
