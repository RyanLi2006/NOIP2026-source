#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b,tmp;
long long gcdd(long long x,long long y){
    if(x<y) swap(x,y);
    if(y==0) return x;
    return max((long long)(1),gcdd(y,x%y));
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    for(int i=1;i<=t;i++){
        cin>>a>>b;
        if(b==a){
            cout<<a<<endl;
            continue;
        }
        if(min(a,b)!=a) swap(a,b);
        tmp=b-a-(a%(b-a));
        if(a%(b-a)==0) tmp=0;
        if(a<(b-a)) tmp=(b-a)/gcdd(a+b,b-a);
        if(a<(b-a)) tmp=tmp-(a%tmp);
        cout<<min(a*b/gcdd(a,b),(a+tmp)*(b+tmp)/gcdd((a+tmp),(b+tmp)))<<endl;
    }
    return 0;
}
