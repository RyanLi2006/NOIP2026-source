#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b,x[100001];
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        long long k=abs(b-a),cnt=0,ans=a*b/__gcd(a,b);
        for(int i=1;i*i<=k;i++){
            if(k%i==0){
                x[++cnt]=i;
                if(i*i!=k)x[++cnt]=k/i;
            }
        }
        sort(x+1,x+1+cnt);
        for(int i=cnt;i>0;i--){
            long long delta=x[i]-a%x[i];
            a+=delta;
            b+=delta;
            ans=min(ans,a*b/__gcd(a,b));
            a-=delta;
            b-=delta;
        }
        cout<<ans<<endl;
    }
}
/*
CCF对选手素质的重视程度大于对选手算法实力的重视程度
只要有敏感词就要0分，即使本意不是那样
如果想申诉还得先交50，所以CCF是为了圈钱？
CCF=Chinese Can Fly=Chinese Computer Fundation
*/
