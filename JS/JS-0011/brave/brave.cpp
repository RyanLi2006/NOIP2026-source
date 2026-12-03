#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
int st[20][N],st2[20][N],n,Q,a[N],ps[N],s[N],t[N],lg[N];
void solve(){
    cin>>n>>Q;
    for(int i=1;i<=n;i++)cin>>a[i],s[i]=s[i-1]+a[i];
    for(int i=1;i<=n;i++)cin>>ps[i];
    for(int i=2;i<=n;i++)lg[i]=lg[i>>1]+1;
    t[n+1]=a[n+1]=0;
    for(int i=n;i;i--)t[i]=t[i+1]+a[i];
    for(int i=1;i<=n;i++)st[0][i]=a[i]-s[i-1],st2[0][i]=a[i]-t[i+1];
    for(int j=1;j<20;j++)for(int i=1;i+(1<<j)-1<=n;i++){
        st[j][i]=max(st[j-1][i],st[j-1][i+(1<<(j-1))]);
        st2[j][i]=max(st2[j-1][i],st2[j-1][i+(1<<(j-1))]);
    }
    ps[0]=-1e18,ps[n+1]=1e18;
    while(Q--){
        int val,pos,tim;
        cin>>val>>pos>>tim;
        int L=upper_bound(ps+1,ps+n+1,pos)-ps-1,R=L+1,o=1,ct=0;
        while(1){
            // cout<<val<<' '<<pos<<' '<<tim<<' '<<L<<' '<<R<<' '<<o<<' '<<ct<<'\n';
            if(o){
                if(R>n)break;
                int nw=R,lim=val-s[R-1];
                for(int i=lg[n-R+1];~i;i--)if(nw+(1<<i)-1<=n&&st[i][nw]<=lim)nw+=(1<<i);
                if(nw>n&&ps[n]-pos<=tim){
                    val+=s[n]-s[R-1];
                    break;
                }
                if(ps[nw]-pos<=tim){
                    tim-=ps[nw]-pos,o^=1,pos=ps[nw];
                    val+=s[nw-1]-s[R-1];
                    if(nw==R){
                        ct++;
                        if(ct>1)break;
                    }else ct=0;
                    R=nw;
                }
                else{
                    int l=R,r=nw-1,mid,res=R-1;
                    while(l<=r){
                        mid=l+r>>1;
                        if(ps[mid]-pos<=tim)res=mid,l=mid+1;
                        else r=mid-1;
                    }
                    val+=s[res]-s[R-1];
                    break;
                }
            }
            else{
                if(!L)break;
                int nw=L,lim=val-t[L+1];
                for(int i=lg[L];~i;i--)if(nw>=(1<<i)&&st2[i][nw-(1<<i)+1]<=lim)nw-=(1<<i);
                if(!nw&&pos-ps[1]<=tim){
                    val+=t[1]-t[L+1];
                    break;
                }
                if(pos-ps[nw]<=tim){
                    tim-=pos-ps[nw],o^=1,pos=ps[nw];
                    val+=t[nw+1]-t[L+1];
                    if(nw==L){
                        ct++;
                        if(ct>1)break;
                    }else ct=0;
                    L=nw;
                }
                else{
                    int l=nw+1,r=L,mid,res=L+1;
                    while(l<=r){
                        mid=l+r>>1;
                        if(pos-ps[mid]<=tim)res=mid,r=mid-1;
                        else l=mid+1;
                    }
                    val+=t[res]-t[L+1];
                    break;
                }
            }
        }
        cout<<val<<' ';
    }
    cout<<'\n';
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    int cc,tc;
    cin>>cc>>tc;
    while(tc--)solve();
    return 0;
}