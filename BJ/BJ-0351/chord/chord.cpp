#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b,k,x,o,ans,in;
bool p[40005];
vector<int> pr;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    for(int i=2;i<=40000;i++){
        if(p[i]==0){
            pr.push_back(i);
            for(int j=i;j<=40000;j+=i)p[j]=1;
        }
    }
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        if(a==b){
            cout<<a<<endl;
            continue;
        }
        if(a>b)swap(a,b);
        k=b-a;o=k;ans=a*b;in=0;
        while(o>1){
            x=ceil(a*1.0/o)*o-a;
            ans=min(ans,(a+x)*(b+x)/o);
            while(in<=4202&&o%pr[in])in++;
            if(in>4202)break;
            o/=pr[in];
        }
        cout<<ans<<endl;
    }
    return 0;
}
