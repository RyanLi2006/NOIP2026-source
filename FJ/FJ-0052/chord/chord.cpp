#include<bits/stdc++.h>
using namespace std;namespace Sol{using o=unsigned long long;o t,a,b,c,d,i,s,z;void _(o x){z=a%x,z?z=x-z:0,z=(a+z)*(b+z)/x,s>z?s=z:0;}
void M(){for(cin>>s>>t;t--;cout<<s<<'\n')for(i=1,cin>>a>>b,c=a-b,s=c?a*b:a,c>>63?c=-c:0;i*i<=c;++i)c%i||(_(i),_(c/i),0);}
}int main(){return freopen("chord.in","r",stdin),freopen("chord.out","w",stdout),ios::sync_with_stdio(0),cin.tie(nullptr),Sol::M(),0;}
