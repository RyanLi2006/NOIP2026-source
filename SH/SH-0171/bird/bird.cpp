#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll c,t,n,p,a[10],ans;
ll pow(ll aa,ll x){
	ll sum=1LL;
	for(int i=1;i<=x;i++) sum=sum*aa%1000000007;
	return sum;
}
struct Node{
	ll lst[10];
	bool operator<(const Node&x) const{
		ll code1=0,code2=0;
		for(ll i=1;i<=n;i++){
			code1=code1*10+x.lst[i];
			code2=code2*10+lst[i];
		}
		return code1<code2;
	}
};
void output(Node a){
	for(int i=1;i<=n;i++) cout<<a.lst[i]<<" ";
	cout<<endl;
}
void bfs(){
	ans=0;
	map<Node,ll> vst;
	queue<Node> q;
	Node first;
	for(ll i=1;i<=n;i++) first.lst[i]=a[i];
	q.push(first);
	vst[first]=1;
	while(!q.empty()){
		Node nw=q.front();
		q.pop();
		for(ll i=1;i<=n;i++){
			for(ll j=i;j<=n;j++){
				for(ll k=i;k<=j;k++){
					Node nwL=nw;
					for(ll I=i;I<=j;I++) nwL.lst[I]=k;
					if(vst[nwL]==0){
						vst[nwL]=1;
						q.push(nwL);
					}
				}
			}
		}
	}
	for(map<Node,ll>::iterator it=vst.begin();it!=vst.end();it++){
		ll nwSum=0;
		Node nw=it->first;
		for(ll i=1;i<=n;i++) nwSum+=nw.lst[i];
		ans=ans+pow(p,nwSum);
		ans%=1000000007;
	}
	cout<<ans<<endl;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		for(ll i=1;i<=n;i++) cin>>a[i];
		bfs();
	}
	return 0;
}
