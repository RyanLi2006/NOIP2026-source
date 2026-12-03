#include<bits/stdc++.h>
#define int long long
const int N=5e5+10;
using namespace std;
int a[N],f[N],of[N];
int x[N];
int dp[N];
int c,t;
int n,q;
map<int,int> re_ans;
void left(int nowy,int &nowb,int nowr,bool no);
void right(int nowy,int &nowb,int nowr,bool no){
	int p=upper_bound(x+1,x+1+n,nowy)-x;
	if(x[p]==nowy) p++;
	for(int i=p;i<=n;i++){
		if(x[i]-nowy>nowr){
			nowr=0;
			break;
		}
		nowr-=(x[i]-nowy);
		nowy=x[i];
		if(nowb>=a[i]){
//	cout<<endl<<"在"<<i<<"加"<<a[i];
			no=false;
			nowb+=a[i];
			if(i==n) return;
		} 
		else{
			if(no) return;
//			cout<<endl<<"在"<<i<<"转头"<<endl;
			left(nowy,nowb,nowr,true);
			break;
		} 
	}
	if(nowr==0) return;
}
void left(int nowy,int &nowb,int nowr,bool no){
	int p=lower_bound(x+1,x+1+n,nowy)-x;
//	cout<<"p "<<p<<endl;
	if(x[p]==nowy) p--;
	for(int i=p;i>=1;i--){
		if(nowy-x[i]>nowr){
			nowr=0;
			break;
		}
		nowr-=(nowy-x[i]);
		nowy=x[i];
		if(nowb>=a[i]){
			no=false;
			nowb+=a[i];
//			cout<<"在"<<i<<"加"<<a[i];
			if(i==1) return;
		} 
		else{
			if(no) return;
//			cout<<endl<<"在"<<i<<"转头"<<endl;
			right(nowy,nowb,nowr,true);
			break;
		} 
	}
	if(nowr==0) return;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		scanf("%lld%lld",&n,&q);
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
		}
		for(int i=1;i<=n;i++){
			scanf("%lld",&x[i]);
		}
		while(q--){
			int b,y,r;
			scanf("%lld%lld%lld",&b,&y,&r);
			right(y,b,r,false);
			printf("%lld ",b); 
//			cout<<endl;
		}
		printf("\n");
	}
	return 0;
}
