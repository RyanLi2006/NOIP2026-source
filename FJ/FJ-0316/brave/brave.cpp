#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=5e5+10;
ll cas,T;
ll n,q;
struct Node{
	ll gong,wei,lai,goji;
}a[N];
bool cmp(Node x,Node y){
	return x.wei<y.wei;
}
void sovle(){
	ll cnt=0,ii;
	cin>>n>>q;
	for(ll i=1;i<=n;i++) cin>>a[i].gong;
	for(ll i=1;i<=n;i++){
		cin>>a[i].wei;
		a[i].lai=0;
	}
	sort(a+1,a+1+n,cmp);	
	while(q--){
		ll t=0;
		ll b,y,r;
		cin>>b>>y>>r;
		for(ll i=1;i<=n;i++) a[i].lai=0,a[i].goji=0;
		if(y>a[n].wei) goto jieshu;
		for(ll i=1;i<=n;i++){
			if(y+r<a[i].wei) goto jieshu;
			if(a[i].wei<y) continue;
			if(b>=a[i].gong){
				if(y+r>=a[i].wei){
					b+=a[i].gong;
					a[i].goji=1;
				}
			}
			if(b<a[i].gong){
				a[i].lai=1;
				cnt=abs(a[i].wei-y);
				y=a[i].wei;
				ii=i;
				r=r-cnt;
				t=1;
				break;
			}
		}
		//cout<<"位置："<<y<<"战斗力："<<b<<" "<<ii<<endl;
		if(t==1){
			t=0;
			for(ll i=ii-1;i>=1;i--){
				if(y-r>a[i].wei) goto jieshu;
				if(a[i].goji==0){
					if(b>=a[i].gong){
						b+=a[i].gong;
						a[i].goji=1;
					}
				}
				if(b<a[i].gong){
					a[i].lai=1;
					cnt=abs(y-a[i].wei);
					y=a[i].wei;
					ii=i;
					r=r-cnt;
					t=1;
					break;
				}
			}		
		}
		//cout<<"位置："<<y<<"战斗力："<<b<<" "<<ii<<endl;
		if(t==1)for(ll i=ii+1;i<=n;i++){
			if(y+r<a[i].wei) goto jieshu;
			if(a[i].goji==0){
				if(b>=a[i].gong){
					b+=a[i].gong;
					a[i].goji=1;
				}
			}
			if(a[i].lai==1&&b<a[i].gong) goto jieshu;	
		}
		jieshu:;
		cout<<b<<" ";
	}
	cout<<endl;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>cas>>T;
	while(T--){
		sovle();
	}
	return 0;
}
/*
0 1
6 6
2 2 30 1 1 1
-6 -4 -2 0 2 4
1 -7 1
1 -7 1
1 -7 2
1 -7 1000
1 -7 1000
2 -7 1000
*/
/*
0 1
6 1
27 3 18 9 21 30
-852932417 -223914167 117036573 272490203 520520397 901724965
16 -184203928 283412888088009
*/
