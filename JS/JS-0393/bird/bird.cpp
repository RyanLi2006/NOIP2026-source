#include<bits/stdc++.h>
using namespace std;
const long long m=1e9+7;
int c,t;
int n,p;//n 5005  p 1e9+6
const int MAXN=5005;
int a[MAXN];
int tmp[MAXN];
vector<unsigned int>C[MAXN];
void init(){
    for(int i=0;i<=n;i++){
        C[i].push_back(0);
        if(i!=0)C[i].push_back(1);
    }
    for(int i=2;i<=5000;i++){
        for(int l=2;l<=i;l++)C[i].push_back((C[i-1][l-1+C[i-1][l])%m);
        C[i].push_back(0);
    }
}
long long qpow(long long p,long long b){
    unsigned long long abs=1;
    while(b){
        if(b&1)abs=abs*p%m;
        p*=p;
        p%=m;
        b<<=1;
    }
    return abs%m;
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    scanf("%d%d",&c,&t);
    init();
    while(t--){
        scanf("%d%d",&n,&p);
        memset(tmp,0,sizeof(tmp));
        long long minn=0;
        for(int i=1;i<=n;i++){
            scanf("%d",&a[i]);
            tmp[a[i]]++;
            minn+=a[i];
        }
        unsigned long long ans=0;
        int undo(n);
        int cmp=0;
        for(int i=minn;i<=n*n;i++){
            undo[i-minn]=undo[i-minn-1]+tmp[n-i+minn];
            unsigned long long res=0;
            for(int l=undo[i-minn];l<=cmp;l++)res=(res+C[n][l])%m;
            ans+=qpow(p,res);
            cmp+=undo[i-minn];
        }
        printf("%lld\n",ans);
    }
    return 0;
}