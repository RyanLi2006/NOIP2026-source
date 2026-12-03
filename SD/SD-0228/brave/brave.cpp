#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,q;
int a[100010],x[100010],tmp[100010];
void solve2(){
	for(int i=1;i<=n;i++)tmp[i]=x[i];
	a[0]=-0xffffff;
	int b,y,r;
	cin>>b>>y>>r;
	int pos,ti=0,ans=0,po=y;
	for(pos=0;pos<=n;pos++){
		if(a[pos]<y&&a[pos+1]>y){
			//cout<<"---"<<pos<<endl;
			break;
		}
	}
	bool f=true;
	//cout<<"-"<<pos<<' '<<po<<' '<<b<<endl;
	while(ti<=r){
		if(pos<-1||pos>n+1||(x[pos]>b&&x[pos+1]>b))break;
		int pp;
		if(f)pp=1;
		else pp=-1;
		ti+=abs(a[pos+pp]-po);
		if(ti>r)break;
		po=a[pos+pp];
		pos+=pp;
		//cout<<"-"<<pos<<' '<<po<<' '<<b<<endl;
		if(x[pos]<=b){
			b+=x[pos];
			x[pos]=0;
		}else{
			f=!f;
		}
	}
	for(int i=1;i<=n;i++)x[i]=tmp[i];
	cout<<b<<' ';
}
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>x[i];
	for(int i=1;i<=n;i++)cin>>a[i];
	while(q--)solve2();
	cout<<endl;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)solve(); 
	fclose(stdin);
	fclose(stdout);
	return 0;
} 
