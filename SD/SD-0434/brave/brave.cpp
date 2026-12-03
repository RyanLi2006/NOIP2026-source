#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define PII pair<int,int>
const int maxN=5e5+10;
int n,c,_,q,s[maxN],f[maxN],t[2],tx[2]={1,-1};
struct node{ll x,id;}a[maxN];
bool cmp(node a,node b){return a.id<b.id;}
bool cp(int x,node y){return x<y.id;}
ll b,y,r;
void __(){
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i].x;
	for(int i=1;i<=n;i++) cin>>a[i].id;
	sort(a+1,a+n+1,cmp);
	while(q--){
		cin>>b>>y>>r;
		t[0]=upper_bound(a+1,a+n+1,y,cp)-a,t[1]=t[0]-1;
		r-=a[t[0]].id-y,y=a[t[0]].id;
		int tn=0;
		//cout<<t[0]<<endl;
		while(r>=0&&t[tn]>0&&t[tn]<=n&&(b>=a[t[0]].x||b>=a[t[1]].x)){
			if(b>=a[t[tn]].x)b+=a[t[tn]].x,t[tn]+=tx[tn];
			else tn=!tn;
			//cout<<y<<endl;
			r-=abs(a[t[tn]].id-y);
			y=a[t[tn]].id;
		}
		cout<<b<<' ';
	}
	cout<<'\n';
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>_;
	while(_--) __();
	return 0;
}//bing bing bing
//right solve I can not finish writing , there are six two points in my way
//it is too difficult to tiao , so I just can give the boom power
