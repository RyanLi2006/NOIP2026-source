#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll ID,N,a,b,d,s,i;
inline ll lcm(ll a,ll b){return a/__gcd(a,b)*b;}
inline void Min(ll &x,ll y){y<x?x=y:0;}
void p(ll x){ll t=(x-a%x)%x;Min(s,lcm(a+t,b+t));}
void P(){
	cin>>a>>b;d=abs(a-b);s=lcm(a,b);
	for(i=1;i*i<=d;i++)if(d%i==0)p(i),p(d/i);
	cout<<s<<'\n';
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>ID>>N;while(N--)P();
}