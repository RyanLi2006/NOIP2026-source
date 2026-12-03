#include <bits/stdc++.h>

using namespace std;

inline int read(){
    int f=1,sum=0;
    char c=getchar();
    while(!(c>='0'&&c<='9')){if(c=='-')f=-1;c=getchar();}
    while(c>='0'&&c<='9'){sum=(sum<<1)+(sum<<3)+c-'0';c=getchar();}
    return f*sum;
}
const int M = 1e9+7;
inline long long qpow(long long a,long long b){
    long long res=1;
    while(b){
        if(b&1)res=res*a%M;
        a=a*a%M;
        b>>=1;
    }return res;
}
int c,T;
int n,q;
int ans;
int a[5001];
int b[5001];
int tmp[5001];
map <string,bool> mp;
int cnt;
void dfs(){
    string s="";
    for(int i=1;i<=n;i++){
        int temp=b[i];
        if(b[i]==0)s+='0';
        while(temp){
            s+=(temp%10+'0');
            temp/=10;
        }
        s+="#";
    }
    if(mp[s]==false){
        mp[s]=true;
        long long sum=0;
        for(int i=1;i<=n;i++){
            sum+=b[i];
        }
        ans = (ans+qpow(q,sum))%M;
        for(int i=1;i<=n;i++){
            for(int l=1;l<=n;l++){
                for(int r=l;r<=n;r++){
                    if(!(l<=i&&r>=i))continue;
                    for(int k=l;k<=r;k++){
                        tmp[k]=b[k];
                        b[k]=i;
                    }dfs();
                    for(int k=l;k<=r;k++){
                        b[k]=tmp[k];
                    }
                }
            }
        }
    }else return ;
}
void solve(){
    n=read();q=read();
    ans=0;
    for(int i=1;i<=n;i++)a[i]=read();
    string s="";
    for(int i=1;i<=n;i++){
        int temp=a[i];
        if(a[i]==0)s+='0';
        while(temp){
            s+=(temp%10+'0');
            temp/=10;
        }
        s+="#";
    }
    long long sum=0;
    for(int i=1;i<=n;i++){
        sum+=a[i];
    }
    dfs();
    cout<<(ans+M-sum)%M<<'\n';
}
int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    c=read();T=read();
    while(T--)solve();
    return 0;
}
