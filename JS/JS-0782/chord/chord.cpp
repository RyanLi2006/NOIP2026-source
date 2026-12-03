#include <bits/stdc++.h>
using namespace std;
int gcd(int x,int y){
    if(y==0)return x;
    else return gcd(y,x%y);
}
vector<int>p;
int isp[100001];
vector<int>yz;
void init(){
    for(int i=2;i<=100000;i++){
        if(isp[i]==0){
            p.push_back(i);
            for(int j=i*2;j<=100000;j+=i){
                isp[i]++;
            }
        }
    }
    sort(p.begin(),p.end());
    return ;
}
void slv(int x,int a,int b){
    yz.clear();
    for(int i=1;i*i<=x;i++){
            if(x%i==0){
        yz.push_back(i);yz.push_back(x/i);};

    }
   long long ans=1ll*a*b;
   ans/=gcd(a,b);
    for(int i=0;i<yz.size();i++){ int cla=a,clb=b;
        int p=yz[i];
        int js=p-cla%p;
        cla+=js;
        clb+=js;
        long long anss=1ll*cla*clb;
        anss/=gcd(clb,cla);
        ans=min(anss,ans);
       // cout<<i<<' '<<p<<endl;
    }
    cout<<ans<<endl;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        int a,b;
        cin>>a>>b;
        if(a>b)swap(a,b);
        int dt=b-a;
        slv(dt,a,b);
    }
}
//3= 160
//2=200-210
//1=240+
// = 0
// = workfor 3=
//freopen()
//freopem()
//fropeme()
//frepoen()
//shang mi huo xing wei da shang(please translate.)
