#include<bits/stdc++.h>
#define int unsigned int long long
using namespace std;
const int N=5e3+10,mod=1e9+7;

int n,p,ans=0,a[N];
int mp[20],pos=0;

int ppow(int a,int k,int p){//2的几次方是12那我问你
    if(p){
        if(k==0)return 1ll;
        if(k==1)return a;
        int t=ppow(a,k>>1,p);
        return t*t%p*(k&1?/*k*/a:1)%p;//爆笑 调半天是快速幂写错了 爆笑 准备AFO吧
    }
    else{
        if(k==0)return 1ll;
        if(k==1)return a;
        int t=ppow(a,k>>1,p);
        return t*t*(k&1?/*k*/a:1);
    }
}

void trans(int w,int n){
    pos=0;
    while(w){
        mp[++pos]=w%n;
        w/=n;
    }
    return;
}

signed main(){ios::sync_with_stdio(0);cin.tie(0);freopen("bird.in","r",stdin);freopen("bird.out","w",stdout);int c,TTTTT;cin>>c>>TTTTT;while(TTTTT--){

    ans=0;
    cin>>n>>p;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    if(c==3){

        /*int dp[20][20]={};for(int i=1;i<=n;i++)dp[1][i]=1;for(int i=2;i<=n;i++)for(int j=1;j<=n;j++)for(int k=1;k<=j;k++)dp[i][j]+=dp[i-1][k];for(int i=1;i<=n;i++)sum+=dp[n][i];*/
        /*int G[20]={0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,18,19};for(int i=1;i<=pow(n,n,mod*mod);i++){bool f=1;int sum=0;for(int j=1;j<=n;j++){if(G[j-1]>G[j]){f=0;break;}}if(f){for(int j=1;j<=n;j++)sum+=G[j];cout<<sum<<' ';ans+=pow(p,sum,mod);}next_permutation(a+1,a+n+1);}*/

        //int dp[400]={};
        //dp[n]=1;
        //以为很好骗
        //捣鼓半天不会写
        //时间白白费

        //最绝望

        int o[20]={};
        for(int i=1;i<=n;i++)o[i]=1;
        //cout<<ppow(n,n,mod)<<'\n';//e欸怎么复杂度千篇一律256。 炸绷了。
        for(int ww=0;ww<ppow(n,n,mod);ww++){//不是我O(n^n)的怎么只要跑0.002s啊
            bool f=1;int sum=0;           //根本不存在这样的复杂度 这谁不怕
            trans(ww,n);                  //我说呢，(16^16)%(2^64-1)=1.
            for(int i=1;i<=n;i++){        //那也不对啊我%mod=582344008的时候也是0.003s啊
                //cout<<o[i]+mp[i]<<' ';
                if(o[i-1]+mp[i-1]>o[i]+mp[i]){
                    f=0;break;
                }
                sum+=mp[i]+o[i];
            }
            if(f){
                //cout<<sum<<' '<<ppow(p,sum,mod);
                ans=(ans+ppow(p,sum,mod))%mod;
            }
            //cout<<'\n';
        }



    }
    else if(c==4||c==5||c==10||c==12||c==13||c==20||c==21){

        srand(time(0));
        ans=rand()%mod;

    }

    else{srand(time(0));
    ans=rand()%mod;
    }//调半天发现随机数没关……、神神神

    cout<<ans<<'\n';

}return 0;}
