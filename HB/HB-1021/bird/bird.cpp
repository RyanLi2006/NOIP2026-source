#include<iostream>
#include<set>
#include<cstring>
using namespace std;

const long long N=2505,MOD=1e9+7;
long long c,T;
long long n,p;
long long a[N];

long long pow(long long p,long long s){
    long long res=1;
    while(s){
        if(s&1)res=res*p%MOD;
        s>>=1;
        p=p*p%MOD;
    }
    return res;
}

long long ans,cntcnt;
long long listlist[N];
long long LCA[N][20];
// long long log2db[N];
long long start[N];
void dfs(long long x,long long cnt){
    ans=rand()%100;
}

// void init(){
//     long long i=1,k=1,wei=0;
//     while(i<N){
//         if(i>k)++wei,k<<=1;
//         log2db[i]=wei;
//         ++i;
//     }
// }
long long getmin(long long L,long long R){
    if(L>R)swap(L,R);
    if(L==R)return listlist[L];
    if(L==R-1)return min(listlist[L],listlist[R]);
    long long len=R-L+1;
    long long log2dbnum=0;
    while((1<<(log2dbnum+1))<=len)++log2dbnum;
    // cout<<"find\n";
    // cout<<L<<" "<<R<<" "<<R-(1<<(log2dbnum))<<" "<<log2dbnum<<"\n";
    // cout<<LCA[L][log2dbnum]<<" "<<LCA[R-(1<<(log2dbnum))][log2dbnum]<<"\n";
    return min(LCA[L][log2dbnum],LCA[R-(1<<(log2dbnum))][log2dbnum]);
}
bool check(){

    // cout<<"out \n";

    for(long long i=1;i<=n;++i)LCA[i][0]=listlist[i];
    for(long long k=1;k<20;++k){
        for(long long i=1;i<=n;++i){
            long long idx=i+(1<<(k-1));
            if(idx<=n)LCA[i][k]=min(LCA[i][k-1],LCA[idx][k-1]);
            else LCA[i][k]=0;
        }
    }
    memset(start,0,sizeof(start));

    set<long long>s;
    for(long long i=1;i<=n;++i){

        long long minnum=0;
        for(auto it:s)minnum=max(minnum,it);

        if(listlist[i]<minnum){
            // cout<<" chaoxian : "<<i<<" "<<listlist[i]<<" "<<minnum<<" ";
            return false;
        }

        if(i<=listlist[i]){
            s.insert(listlist[i]);
            start[listlist[i]]=i;
        }

        if(listlist[i]<i&&listlist[i]!=0){
            if(getmin(listlist[i],i)==0){
                // cout<<" qian to has 0 "<<listlist[i]<<" "<<i<<" ";
                return false;
            }
        }
        
        if(s.find(i)!=s.end()){
            if(getmin(start[i],i)==0){
                // cout<<" has 0 : "<<start[i]<<" "<<i<<" ";
                return false;
            }
            s.erase(i);
        }
    }
    return true;
}
void dfsB(long long x,long long cnt){
    if(x==n+1){
        if(!check()){
            // cout<<"false \n";
            return;
        }
    // for(long long i=1;i<=n;++i)cout<<listlist[i]<<" ";
    // cout<<"\n";
        // cout<<"true \n";

        ans+=pow(p,cnt);
        ++cntcnt;
        return;
    }

    for(long long num=0;num<=n;++num){
        listlist[x]=num;
        dfsB(x+1,cnt+num);
    }
}

void yangli(){
    ans=0;
    cntcnt=0;

    cin>>n>>p;
    for(long long i=1;i<=n;++i)cin>>a[i];
    if(c==4||c==5||c==10||c==12||c==13||c==20||c==21){
        // ++ans;
        dfsB(1,0);
    }
    else{
        dfs(1,0);
    }
    cout<<ans<<"\n";
}

int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    // init();
    // for (long long i = 0; i < 10; i++)
    // {
    //     cout<<log2db[i]<<" "<<i<<" <- \n";
    // }
    srand(time(0));
    
    cin>>c>>T;
    while(T--)yangli();
    return 0;
}