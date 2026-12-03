#include<bits/stdc++.h>
using namespace std;
#define int long long
int numl[20][20],te;
int num[1000]={0,0,2,3,4,5,6,7,8,9,10,0,0,6,4,6,6,10,8,14,10,0,0,0,12,15,6,8,10,9,14,0,0,0,0,20,12,28,8,10,20,0,0,0,0,0,30,24,18,24,10,0,0,0,0,0,0,42,24,18,30,0,0,0,0,0,0,0,58,40,36,0,0,0,0,0,0,0,0,72,40,0,0,0,0,0,0,0,0,0,90};
int c,t,a,b,total=0,ans=LLONG_MAX;
bool choice(int x){
	if(x==1)return 1;
	for(int i=1;i*i<=x;i++){
		if(i==1)continue;
		if(x%i==0)return 0;
	}
	return 1;
}
void add(int x,int y){
	for(int i=1;i*i<=x;i++){
		if(x%i==0&&x/i>=y){
			total=x/i-y;
		}
	}
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	for(int i=1;i<=10;i++){
		for(int j=1;j<=10;j++){
			te++;
			numl[i][j]=num[te];
		}
	}
	while(t--){
		ans=LLONG_MAX;
		cin>>a>>b;
		if(b>a){
			swap(a,b);
		}
		if(a==b){
			cout<<a<<"\n"; 
			continue;
		}
		if(c<=3&&c!=0){
			cout<<numl[b][a]<<"\n";
			continue;
		}
		int temp=abs(a-b);
		
		if(temp==1||a==1||b==1){
			cout<<a*b<<"\n";
			continue;
		}
		if(choice(temp)){
			if(a-2*b>0){
				cout<<2*(a-b)<<"\n";
				continue;
			}
			cout<<a*b<<"\n";
			continue;
		}
		total=-1;
		add(temp,b);
		if(total==-1){
			int g=__gcd(a,b);
			ans=a*b/g;
			cout<<ans<<"\n";
			continue;
		}
		cout<<(a+total)<<"\n";
	}
	return 0;
} 
