#include<bits/stdc++.h>
using namespace std;
const int N=7e4+10;
const long long INF=2e18;
long long c,t,a,b,x,del,ans,tot,p[N];
void getp(long long x){
	tot=0;
	for(int i=1;i*i<=x;i++)
		if(x%i==0) 
			p[++tot]=i,p[++tot]=x/i;
}
long long gcd(long long a,long long b){return b==0?a:gcd(b,a%b);}
long long lcm(long long a,long long b){return a*b/gcd(a,b);}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		ans=INF;
		cin>>a>>b;
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		if(a>b) swap(a,b);
		x=b-a,del=a/x*x,a-=del,b-=del;
		getp(x);
		for(int i=0;i<=tot;i++)
			if(p[i]>=a&&p[i]<=x)
				ans=min(ans,lcm(p[i]+del,b+(p[i]-a)+del));
		cout<<ans<<'\n';
	}
	return 0;
}
/*
Ah,si je pouvais vivre dans l'eas,
le monde serait-il plus beau?
Nous pardonneras-tu,o chere mere?
L'eau dans son courant,fait danser nos vies.
Et la cite,elle nourrit.
Ainsi que toi,moi doux amour.

Non,le grand amour ne suffit pas.
Seul un adieu fleurira.
C'est notre histoire de vie,douce et amere.
Moi,je suis et serai toujours la,
a voir le monde et sa beaute.
Et ca ne changera jamais,jamais...
*/
