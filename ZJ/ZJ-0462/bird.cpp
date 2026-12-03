#include<bits/stdc++.h>
#define int long long
using namespace std;
//bool m1;
const int N=5e3+3,Mod=1e9+7;
int c,t;
int n,p;
int a[N],b[N];
int qpow(int a,int b){
    int res=1;
    while(b){
        if(b&1){
            res=res*a%Mod;
        }
        a=a*a%Mod;
        b>>=1;
    }
    return res;
}
//bool m2;
struct Info{
    vector<int> vec;
    int tmp;
    Info(){
        vec.resize(n+1);
    }
    Info(int a[]){
        vec.resize(n+1);
        for(int i=1;i<=n;i++){
            vec[i]=a[i];
        }
    }
    unsigned int hash(){
        unsigned int r1=1,r2=1;
        for(int i=1;i<=n;i++){
            r1=(r1+7)*(vec[i]+3)+998244353;
            r2=(r2+11)*(vec[i]+17)+1000000007;
        }
        return (r1<<32)+r2;
    }
    int ps(){
        int s=0;
        for(int i=1;i<=n;i++){
            s+=vec[i];
        }
        return qpow(p,s);
    }
};
namespace __LUNA{
    void mian(){
        queue<Info> que;
        unordered_map<unsigned int,int> mp;
        Info tmp(a);
        int ans=0;
        mp[tmp.hash()]=tmp.ps();
        ans+=tmp.ps();
        que.push(tmp);
        while(!que.empty()){
            Info now=que.front();
            que.pop();
            for(int i=1;i<=n;i++){
                for(int l=1;l<=i;l++){
                    for(int r=i;r<=n;r++){
                        Info tt=now;
                        for(int j=l;j<=r;j++){
                            tt.vec[j]=i;
                        }
                        for(int i=1;i<=n;i++){
                            //cout<<tt.vec[i]<<' ';
                        }
                        if(mp[tt.hash()]){
                            //cout<<"NO"<<endl;
                            continue;
                        }
                        //cout<<"YES"<<endl;
                        mp[tt.hash()]=tt.ps();
                        ans+=tt.ps();
                        que.push(tt);
                    }
                }
            }
        }
        cout<<ans%Mod<<endl;
        return;
    }
}
namespace __HAIKU{
    void mian(){
        int _t1=clock();
        mt19937 rd(42);
        stack<Info> que;
        unordered_map<unsigned int,int> mp;
        Info tmp(a);
        tmp.tmp=0;
        int ans=0;
        mp[tmp.hash()]=tmp.ps();
        ans+=tmp.ps();
        que.push(tmp);
        while(true){
            Info now=que.top();
            if(now.tmp!=0)que.pop();
            int i=rd()%n+1;
            int l=rd()%i+1;
            int r=rd()%(n-i+1)+i;
            Info tt=now;
            for(int j=l;j<=r;j++){
                tt.vec[j]=i;
            }
            for(int i=1;i<=n;i++){
                //cout<<tt.vec[i]<<' ';
            }
            if(mp[tt.hash()]){
                //cout<<"NO"<<endl;
                continue;
            }
            //cout<<"YES"<<endl;
            mp[tt.hash()]=tt.ps();
            ans+=tt.ps();
            tt.tmp++;
            if(tt.tmp<10000)que.push(tt);
            if(clock()-_t1>CLOCKS_PER_SEC*0.9)break;
        }
        cout<<ans%Mod<<endl;
        return;
    }
}
signed main(){
    //cerr<<(&m2-&m1)/1048576.0<<endl;
    //cerr<<1ll*2*3*4*5*6*7*8*9*10*11*12*13*14*15*16<<endl;;
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>p;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        if(n<=6){
            __LUNA::mian();
            continue;
        }else{
            __HAIKU::mian();
        }
    }
}