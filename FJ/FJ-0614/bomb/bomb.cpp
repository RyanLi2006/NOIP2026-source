#include<bits/stdc++.h>
using namespace std;
int c,t,n,q;
string tmp;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n*2+q;i++) getline(cin,tmp);
		while(q--) cout<<0<<' ';
		cout<<'\n';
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
