#include<bits/stdc++.h>
#define ll long long
using namespace std;
char in[1<<21],*p1=in,*p2=in;
#define getchar() p1==p2&&(p2=in+fread(p1=in,1,1<<21,stdin),p1==p2)?EOF:*p1++
int read(){
    int x=0;bool f=false;char c=getchar();
    while(c<'0'||c>'9')f=(c=='-'),c=getchar();
    while(c>='0'&&c<='9')x=(x<<1)+(x<<3)+(c^'0'),c=getchar();
    return f?-x:x;
}
ll readl(){
    ll x=0;bool f=false;char c=getchar();
    while(c<'0'||c>'9')f=(c=='-'),c=getchar();
    while(c>='0'&&c<='9')x=(x<<1)+(x<<3)+(c^'0'),c=getchar();
    return f?-x:x;
}
const int N=5e5+5;
ll s[N],x[N];
ll st1[N][19],st2[N][19];
int lg[N]; 
ll query1(int l,int r){
    int z=lg[r-l+1];
    return max(st1[l][z],st1[r-(1<<z)+1][z]);
}
ll query2(int l,int r){
    int z=lg[r-l+1];
    return max(st2[l][z],st2[r-(1<<z)+1][z]);
}
void solve(){
    int n=read(),q=read();
    for(int i=2;i<=n;i++)lg[i]=lg[i>>1]+1;
    for(int i=1;i<=n;i++){
        st1[i][0]=read();
        s[i]=s[i-1]+st1[i][0];
        st2[i][0]=st1[i][0]+s[i];
        st1[i][0]-=s[i-1];
    }
    for(int i=1;i<=n;i++){
        x[i]=read();
    }
    for(int j=1;j<=18;j++){
        for(int i=1;i+(1<<j)-1<=n;i++){
            st1[i][j]=max(st1[i][j-1],st1[i+(1<<(j-1))][j-1]);
            st2[i][j]=max(st2[i][j-1],st2[i+(1<<(j-1))][j-1]);
        }
    }
    for(int i=1;i<=q;i++){
        ll b=read(),y=read(),w=readl();
        if(y>x[n]){
            cout<<b<<" ";
            continue;
        }
        ll sl=0,R=lower_bound(x+1,x+1+n,y)-x,sr=0;
        ll L=R-1;
        if(w<x[R]-y){
            cout<<b<<" ";
            continue;
        }
        w-=(x[R]-y);
        while(1){
            int l=R-1,r=n;
            while(l<r){
                int mid=(l+r+1)>>1;
                ll mx=query1(R,mid)+s[R-1];
                if((x[mid]-x[R]>w)||(mx>b+sl+sr))r=mid-1;
                else l=mid;
            }
            sr+=s[l]-s[R-1];
            w-=(x[l+1]-x[R]);
            R=l+1;
            if(R==n+1||L==0){
                cout<<sl+sr+b<<" ";
                break;
            }
            w-=x[R]-x[L];
            if(w<0){
                cout<<sl+sr+b<<" ";
                break;
            }
            l=1,r=L+1;
            while(l<r){
                int mid=(l+r)>>1;
                ll mx=query2(mid,L)-s[L];
                if((x[L]-x[mid]>w)||(mx>b+sr+sl))l=mid+1;
                else r=mid;
            }
            sl+=s[L]-s[l-1];
            w-=x[L]-x[l-1];
            if(l-1==L){
                cout<<sl+sr+b<<" ";
                break;
            }
            L=l-1;
            if(L==0){
                cout<<sl+sr+b<<" ";
                break;
            }
            w-=x[R]-x[L];
            if(w<0){
                cout<<sl+sr+b<<" ";
                break;
            }
        }
    }
    cout<<"\n";
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0),cout.tie(0);
    int c=read(),t=read();
    while(t--)solve();
    return 0;
}
/*
6 7 7 8 8 6
*/