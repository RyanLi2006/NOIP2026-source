#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5e5+5;
int C,t,n,q,x[N],lg[N];
ll b,y,r,a[N][20],s[N],c[N][20],sum[N];
void solve(){
    int op=1,id=lower_bound(x+1,x+n+1,y)-x;
    if(id==n+1){
        cout<<b<<' ';
        return ;
    }
    int L=id-1,R=id;
    r-=x[id]-y;
    if(r<0){
        cout<<b<<' ';
        return ;
    }
    while(r>=0){
        if((R==n+1||s[R]-s[R-1]>b)&&(s[L]-s[L-1]>b||L==0)){
            cout<<b<<' ';
            return ;
        }
        if(op==1){
            id=R;
            if(s[id]-s[id-1]>b||id==n+1){
                if(r<x[id]-x[L]){
                    cout<<b<<' ';
                    return ;
                }
                r-=x[id]-x[L];
                op=0;
                continue;
            }
            for(int i=lg[n-id+1];i>=0;i--){
                if(id+(1<<i)-1>n) continue;
                if(a[id][i]<=b-s[id-1]&&r>=x[id+(1<<i)-1]-x[id]){
                    b+=s[id+(1<<i)-1]-s[id-1];
                    r-=x[id+(1<<i)-1]-x[id];
                    id+=(1<<i)-1;
                    if(id==n||r<x[id+1]-x[id]){
                        cout<<b<<' ';
                        return ;
                    }
                    r-=x[id+1]-x[id];
                    id++;
                }
            }
            if(r<x[id]-x[L]){
                cout<<b<<' ';
                return ;
            }
            R=id;
            r-=x[id]-x[L];
            op=0;
        }
        else{
            id=L;
            if(s[id]-s[id-1]>b||id==0){
                if(r<x[R]-x[id]){
                    cout<<b<<' ';
                    return ;
                }
                r-=x[R]-x[id];
                op=1;
                continue;
            }
            for(int i=lg[id];i>=0;i--){
                if(id-(1<<i)+1<=0) continue;
                if(c[id-(1<<i)+1][i]<=b-sum[id+1]&&r>=x[id]-x[id-(1<<i)+1]){
                    b+=s[id]-s[id-(1<<i)];
                    r-=x[id]-x[id-(1<<i)+1];
                    id-=(1<<i)-1;
                    if(id==1||r<x[id]-x[id-1]){
                        cout<<b<<' ';
                        return ;
                    }
                    r-=x[id]-x[id-1];
                    id--;
                }
            }
            if(r<x[R]-x[id]){
                cout<<b<<' ';
                return ;
            }
            L=id;
            r-=x[R]-x[id];
            op=1;
        }
    }
    cout<<b<<' ';
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>C>>t;
    lg[0]=-1;
    for(int i=1;i<N;i++) lg[i]=lg[i/2]+1;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i][0];
            c[i][0]=a[i][0];
            s[i]=s[i-1]+a[i][0];
            a[i][0]-=s[i-1];
        }
        sum[n+1]=0;
        for(int i=n;i>=1;i--){
            sum[i]=sum[i+1]+c[i][0];
            c[i][0]-=sum[i+1];
        }
        for(int j=1;(1<<j)<=n;j++){
            for(int i=1;i+(1<<j)-1<=n;i++){
                a[i][j]=max(a[i][j-1],a[i+(1<<j-1)][j-1]);
                c[i][j]=max(c[i][j-1],c[i+(1<<j-1)][j-1]);
            }
        }
        for(int i=1;i<=n;i++){
            cin>>x[i];
        }
        while(q--){
            cin>>b>>y>>r;
            solve();
        }
        cout<<'\n';
    }
    return 0;
}