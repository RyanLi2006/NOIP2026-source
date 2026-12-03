#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
const int M=20+2;
int c,t;
long long a,b;
long long gcd(long long a,long long b){
    if(b==0)    return a;
    return gcd(b,a%b);
}
long long vis[N],p[N],cnt;
long long bb[M],cc[M],tot;
long long nowaa;
void dfs(int now,long long nowflag){
    if(now==tot+1){
        if(nowflag>=a){
            nowaa=min(nowaa,nowflag);
        }
        return;
    }
    long long nows=1;
    for(int i=0;i<=cc[now];i++){
        dfs(now+1,nowflag*nows);
        nows*=bb[now];
    }
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    for(int i=2;i<=100000;i++){
        if(!vis[i]){
            vis[i]=2;
            p[++cnt]=i;
        }
        for(int j=1;j<=cnt && p[j]*i<=100000;j++){
            vis[p[j]*i]=1;
            if(i%p[j]==0)   break;
        }
    }
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        if(a>b) swap(a,b);
        long long anss=LONG_LONG_MAX;
        for(long long x=0;x<=10;x++){
            long long nowa=a+x,nowb=b+x;
            long long c=gcd(nowa,nowb);
            long long ans=nowa*nowb/c;
            anss=min(anss,ans);
        }
        if(a==b){
            cout<<anss<<"\n";
            continue;
        }
        if(a>b-a){
            long long c=b-a;
            long long x=a/c;
            if(a%c!=0)  x++;
            x=x*c-a;
            long long nowa=a+x,nowb=b+x;
            c=gcd(nowa,nowb);
            long long ans=nowa*nowb/c;
            anss=min(anss,ans);
        }
        else{
            long long now=b-a;
            tot=0;
            for(int i=1;i<=cnt;i++){
                if(now%p[i]==0){
                    tot++;
                    bb[tot]=p[i];
                    cc[tot]=0;
                    while(now%p[i]==0){
                        now/=p[i];
                        cc[tot]++;
                    }
                }
            }
            if(now!=1){
                tot++;
                bb[tot]=now;
                cc[tot]=1;
            }
            nowaa=LONG_LONG_MAX;
            dfs(1,1);
            if(nowaa==LONG_LONG_MAX){
                cout<<anss<<"\n";
                continue;
            }
            long long x=nowaa-a;
            long long nowa=a+x,nowb=b+x;
            long long c=gcd(nowa,nowb);
            long long ans=nowa*nowb/c;
            anss=min(anss,ans);
        }
        cout<<anss<<"\n";
    }
    return 0;
}