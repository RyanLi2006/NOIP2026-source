#include<bits/stdc++.h>
using namespace std;
#define int long long
#define llg long long
#define sig signed
#define usg unsigned
#define ull unsigned long long
int cid,t,n,q,a[500005],pos[500005],st[20][500005],sum[500005],lg[500005];
signed main(){
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    for(int i=2;i<500005;++i)lg[i]=lg[i>>1]+1;
    cin>>cid>>t;
    const bool isout=0;
    while(t--){
        cin>>n>>q;
        //cout<<n<<" "<<q<<"\n";
        for(int i=1;i<=n;++i){
            cin>>a[i];
            sum[i]=sum[i-1]+a[i];
            st[0][i]=a[i];
        }
        for(int i=1;i<=n;++i){
            cin>>pos[i];
        }
        pos[0]=-1e18;
        pos[n+1]=1e18;
        for(int j=1;j<20;++j){
            for(int i=1;i+(1<<j)-1<=n;++i){
                st[j][i]=max(st[j-1][i],st[j-1][i+(1<<j-1)]);
            }
        }
        while(q--){
            int nowa,nowp,nowt,nowd=1,nowl,nowr,lastl=0,lastr=n+1;
            cin>>nowa>>nowp>>nowt;
            int i=lower_bound(pos+1,pos+1+n,nowp)-pos;
            if(pos[i]-nowp<=nowt){
                nowt+=nowp-pos[i-1];
                nowp=i-1;
                int to;
                nowl=i,nowr=i-1;
                while(1){
                    if(nowd==1){
                        to=nowp;
                        for(i=0;;++i)if(to+(1<<i)>n||st[i][to+1]>nowa)break;
                        for(--i;i>=0;--i)if(to+(1<<i)<=n&&st[i][to+1]<=nowa)to+=1<<i;
                        ++to;
                        if(pos[to]-pos[nowp]<=nowt){
                            nowt-=pos[to]-pos[nowp];
                            nowa+=sum[to-1]-sum[nowr];
                            if(isout)cout<<pos[nowp]<<"->"<<pos[to]<<"\n";
                            if(nowa>=a[to]){
                                nowa+=a[to];
                                nowr=to;
                                nowp=to;
                            }else{
                                nowr=to-1;
                                nowd=-1;
                                nowp=to;
                                if(lastr==to)break;
                                lastr=to;
                            }
                        }else{
                            to=upper_bound(pos+1,pos+1+n,pos[nowp]+nowt)-pos-1;
                            if(to>nowr)nowa+=sum[to]-sum[nowr];
                            nowt=0;
                            nowp=to;
                            if(isout)cout<<pos[nowp]<<"=r>"<<pos[to]<<"\n";
                            break;
                        }
                    }else{
                        to=nowp;
                        for(i=0;;++i)if(to-(1<<i)<1||st[i][to-(1<<i)]>nowa)break;
                        for(--i;i>=0;--i)if(to-(1<<i)>=1&&st[i][to-(1<<i)]<=nowa)to-=1<<i;
                        --to;
                        if(pos[nowp]-pos[to]<=nowt){
                            if(isout)cout<<pos[nowp]<<"->"<<pos[to]<<"\n";
                            nowt-=pos[nowp]-pos[to];
                            nowa+=sum[nowl-1]-sum[to];
                            if(nowa>=a[to]){
                                nowa+=a[to];
                                nowl=to;
                                nowp=to;
                            }else{
                                nowl=to+1;
                                nowd=1;
                                nowp=to;
                                if(lastl==to)break;
                                lastl=to;
                            }
                        }else{
                            to=lower_bound(pos+1,pos+1+n,pos[nowp]-nowt)-pos;
                            if(isout)cout<<pos[nowp]<<"=l>"<<pos[to]<<"\n";
                            if(to<nowl)nowa+=sum[nowl-1]-sum[to-1];
                            nowt=0;
                            nowp=to;
                            break;
                        }
                    }
                }
            }
            cout<<nowa<<" \n"[!q];
        }
        //cout<<"\n";
    }
    return 0;
}
/*
0 1
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/
