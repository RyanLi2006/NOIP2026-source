#include<iostream>
#include<cmath>

using namespace std;

const long long MAX=1e5+10;
bool isp[MAX];
long long p[MAX],pc[MAX];

long long gcd(long long a,long long b){
    return b?gcd(b,a%b):a;
}

void dfs(long long x,long long k,long long t);

long long a,b,ans,cnt;

int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    for(int i=0;i<MAX-5;i++){
        isp[i]=1;
    }

    for(int i=2;i*i<MAX-5;i++){
        if(isp[i]){
            for(int j=2;i*j<MAX-5;j++){
                isp[i*j]=0;
            }
        }
    }

    cnt=0;
    for(int i=2;i<MAX-5;i++)if(isp[i])p[cnt++]=i;

    long long c,t;
    cin>>c>>t;

    while(t--){
        cin>>a>>b;
        if(a>b){
            long long tmp=a;
            a=b;
            b=tmp;
        }

        if(a==b){
            cout<<a<<endl;
            continue;
        }

        long long k=b-a;
        for(int i=0;i<cnt;i++)pc[i]=0;
        for(int i=0;i<cnt;i++){
            while(k%p[i]==0){
                k/=p[i];
                pc[i]++;
            }
            if(k==1)break;
        }
        ans=1e18+10;
        dfs(1,0,k);

        cout<<ans<<endl;
    }

    return 0;
}

void dfs(long long x,long long k,long long t){
    while(k<cnt&&!pc[k])k++;
    if(k==cnt){
        ans=min(((a-1)/x+1)*((b-1)/x+1)*x,ans);
        x*=t;
        ans=min(((a-1)/x+1)*((b-1)/x+1)*x,ans);
        return;
    }
    long long tmp=1;
    for(int i=0;i<=pc[k];i++){
        dfs(x*tmp,k+1,t);
        tmp*=p[k];
    }
}
