#include<bits/stdc++.h>
using namespace std;namespace Sol{using o=unsigned long long;const o p=1e9+7;o t,n,m,i,j,k,l,r,h,s,I,a[5010],q[5010],Q[999999],v[999999];
void M(){for(*q=1,cin>>n>>t;t;--t,cout<<s%p<<'\n'){for(h=i=s=0,cin>>n>>m;i^n;h=h<<3|j,a[i++]=j)cin>>j;for(i=0,j=n*n;i^j;++i)q[i+1]=m*q[i]%p;for(i=0,j=1,v[*Q=h]=t;i^j;)
{for(k=n,l=0,h=Q[i++];k;h>>=3)l+=a[--k]=h&7;for(r=n,s+=q[l];r;)for(l=--r;~l;--l)for(k=l;k<=r;++k,t^v[h]?v[Q[j++]=h]=t:0)for(h=I=0;I^n;++I)h=h<<3|(I<l||I>r?a[I]:k+1);}}}
}int main(){return freopen("bird.in","r",stdin),freopen("bird.out","w",stdout),ios::sync_with_stdio(0),cin.tie(nullptr),Sol::M(),0;}
