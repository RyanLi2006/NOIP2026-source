#include<bits/stdc++.h>
#define int long long
using namespace std;

inline int read(){
    int n=0,f=1;
    char c=getchar();
    while(c<'0'||'9'<c){
        if(c=='-')f=-1;
        c=getchar();
    }
    while('0'<=c&&c<='9'){
        n=(n<<3)+(n<<1)+(c^48);
        c=getchar();
    }
    return n*f;
}

inline void write(int x){
    if(x<0){
        putchar('-');
        x=-x;
    }
    if(x>9)write(x/10);
    putchar(x%10^48);
    return;
}

const int mod=1000000007;
int n,p;

int pow(int y){
    int x=p,z=1;
    while(y){
        if(y&1)z=z*x%mod;
        x=x*x%mod;
        y>>=1;
    }
    return z;
}

int a[5005];
int cb[5005];
int dp[5005][5005];
int f[5005][2];

signed mianB(){
    n=read();p=read();
    for(int i=1;i<=n;++i){
        a[i]=read();
    }
    dp[0][0]=1;
    for(int i=1;i<=n;++i){
        for(int j=0;j<=n;++j){
            dp[i][j]=(dp[i][j-1]*pow(i)%mod+dp[i-1][j])%mod;
            //for(int k=1;k<=j;++k){
            //    dp[i][j]+=dp[i-1][k]*pow((j-k)*i);
            //}
            //cout<<dp[i][j]<<" ";
        }
        //cout<<"\n";
    }
    f[0][0]=1;
    for(int i=1;i<=n;++i){
        f[i][0]=(f[i-1][0]+f[i-1][1])%mod;
        for(int j=0;j<i;++j){
            f[i][1]=(f[i][1]+f[j][0]*dp[i-j][i-j]%mod*pow(j)%mod)%mod;
            //cout<<f[j][0]<<" "<<dp[i-j][i-j]<<" "<<pow(i)<<"\n";
        }
        //cout<<f[i][0]<<" "<<f[i][1]<<"\n";
    }
    cout<<(f[n][0]+f[n][1])%mod<<"\n";
    return 0;
}

//(n+1)^(n-1)/(n-1)!
//0~n*n-n
//f(i,j)=f(i-1,k)

int b[5005];
int ans,sum;
int flag[5005];

bool check(int l,int r){
    //cout<<"check:"<<l<<","<<r<<"\n";
    for(int i=l;i<=r;++i){
        flag[i]=0;
    }
    for(int i=l;i<=r;++i){
        ++flag[b[i]];
    }
    if(l>r)return 1;
    while(l<=r){
        if(b[l]<l||b[l]>r)return 0;
        if(b[r]<l||b[r]>r)return 0;
        if((flag[l]-(b[l]==l))){
            --flag[b[r--]];
        }
        else{
            --flag[b[l++]];
        }
        //cout<<l<<" "<<r<<" checking\n";
    }
    return 1;
}

bool dfs(int l,int r){
    //cout<<"dfs:"<<l<<","<<r<<"\n";
    if(l>r)return 1;
    if(check(l,r)){/*cout<<"=1\n";*/return 1;}
    //cout<<"=0\n";
    for(int i=l;i<=r;++i){
        if(a[i]==b[i]){
            bool out=(check(l,i-1)&&dfs(i+1,r));
            if(out)return 1;
        }
    }
    return 0;
}

void make(int s){
    if(s>n){
        int fl=dfs(1,n);
        if(!fl)return;
        ans+=pow(sum);
        ans%=mod;
        return;
    }
    for(int i=0;i<=n;++i){
        sum+=i;
        b[s]=i;
        make(s+1);
        sum-=i;
    }
    return;
}

signed mianS(){
    n=read();p=read();
    ans=0;
    for(int i=1;i<=n;++i){
        a[i]=read();
    }
    make(1);
    cout<<ans<<"\n";
    return 0;
}

signed mian(){
    cout<<"inmian\n";
    return 0;
}

signed main(){
    //freopen("bird.in","r",stdin);
    //freopen("bird.out","w",stdout);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c=read(),t=read();
    while(t--){
        switch(c){
            case 0:mianS();break;
            case 1:mianS();break;
            case 2:mianS();break;
            case 3:mianS();break;
            case 4:mianB();break;
            case 5:mianB();break;
            case 6:mianS();break;
            case 7:mianS();break;
            case 8:mianS();break;
            case 9:mianS();break;
            case 10:mianB();break;
            case 11:mianS();break;
            case 12:mianB();break;
            case 13:mianB();break;
            case 14:mianS();break;
            case 15:mianS();break;
            case 16:mianS();break;
            case 17:mianS();break;
            case 18:mianS();break;
            case 19:mianS();break;
            case 20:mianB();break;
            case 21:mianB();break;
            case 22:mianS();break;
            case 23:mianS();break;
            case 24:mianS();break;
            case 25:mianS();break;
        }
    }
    return 0;
}