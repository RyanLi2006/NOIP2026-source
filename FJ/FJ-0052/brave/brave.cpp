#include<bits/stdc++.h>
using namespace std;namespace Sol{using o=long long;const o N=500100;o t,n,m,i,j,k,s,x,r,T,S[N],f[31][N],g[31][N];struct O{o a,x;}a[N];
void M(){for(a->a=(o)1e15,a->x=-(o)2e9,cin>>n>>t;t--;i=0){
	for(cin>>n>>m;i^n;cin>>a[++i].a);for(i=0;i^n;cin>>a[++i].x);for(a[n+1].a=a->a,a[g[i=30][n+1]=n+1].x=-a->x;i;g[--i][n+1]=n+1);
	for(i=n;~i;--i)for(j=31;j--;g[j][i]=a[i].a>>j?i:g[j][i+1]);for(*S=a->a;i++^n;S[i+1]=S[i]+a[i+1].a)for(j=31;j--;f[j][i+1]=a[i+1].a>>j?i+1:f[j][i]);
	for(;m;cout<<s<<" \n"[!--m])for(T=35,cin>>s>>x>>r,r-=a[j=lower_bound(a,a-~n,x,[](O i,o j){return i.x<j;})-a].x-x,i=j-1;r>=0&&T--;r-=a[j].x-a[i].x)
	{for(;;s+=a[k].a,r-=a[j=k+1].x-a[k].x){if(r<a[k=g[min(__lg(s),30ll)][j]].x-a[j].x){s+=S[upper_bound(a,a-~n,a[j].x+r,[](o i,O j){return i<j.x;})-a-1]-S[j-1],r=-1;break;}
	if(s+=S[k-1]-S[j-1],r-=a[k].x-a[j].x,s<a[k].a){j=k,j+~n?0:r=-1;break;}}if(r-=a[j].x-a[i].x,r>=0)for(;;s+=a[k].a,r-=a[k].x-a[i=k-1].x){if(r<a[i].x-a[k=f[min(__lg(s),30ll)][i]].x)
	{s+=S[i]-S[lower_bound(a,a-~n,a[i].x-r,[](O i,o j){return i.x<j;})-a-1],r=-1;break;}if(s+=S[i]-S[k],r-=a[i].x-a[k].x,s<a[k].a){i=k,i?0:r=-1;break;}}}
}}}int main(){return freopen("brave.in","r",stdin),freopen("brave.out","w",stdout),ios::sync_with_stdio(0),cin.tie(nullptr),Sol::M(),0;}
