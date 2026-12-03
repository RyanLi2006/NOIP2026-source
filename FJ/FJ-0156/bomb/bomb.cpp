#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T;
int n,q;
int a[100020],x[100020];
int pre[100020],nxt[100020];

int ljmp,rjmp;
int quest(){
	int atk,pos,tim;
	cin>>atk>>pos>>tim;
	auto it=lower_bound(x+1,x+n+1,pos);
	int bgpos=it-x;
	if(pos>x[n])return atk;
	if(pos<x[1])bgpos=1;
	tim-=x[bgpos]-pos;
	if(tim<0)return atk;
	int onto=1;
	rjmp=bgpos;
	ljmp=pre[bgpos];
	while(tim>=0){
		if(bgpos==-1)return atk;
		if(atk>=a[bgpos]){
	//		cout<<"eat "<<bgpos<<" "<<tim<<endl;
			atk+=a[bgpos];
			if(onto==1){
				tim-=abs(x[bgpos]-x[nxt[bgpos]]);
				bgpos=nxt[bgpos];
				rjmp=bgpos;
			}
			else{
				tim-=abs(x[bgpos]-x[pre[bgpos]]);
				bgpos=pre[bgpos];
				ljmp=bgpos;
			}
		}
		else{
		//	cout<<"fail eat "<<bgpos<<" "<<tim<<endl;
			onto=-1*onto;
			if(onto==-1){
				tim-=abs(x[bgpos]-x[ljmp]);
				bgpos=ljmp;
				if(atk<a[ljmp]){
	//			cout<<"haha"<<" "<<a[rjmp]<<endl;
					return atk;
				}
			}
			else{
				tim-=abs(x[bgpos]-x[rjmp]);
				bgpos=rjmp;
				if(atk<a[rjmp]){
					return atk;
				}
			}
		}
	}
	return atk;
}
void test(){
	cin>>n>>q;
	while(q--){
		cout<<0<<" ";
	}
	cout<<"\n";
}
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--)test;

}
