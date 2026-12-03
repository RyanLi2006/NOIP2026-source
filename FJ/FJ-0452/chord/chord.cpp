#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a,b,ans;
int da[11][11]={{0,0,0,0,0,0,0,0,0,0},{0,1,2,3,4,5,6,7,8,9,10},{0,2,2,6,4,6,6,10,8,14,10},{0,3,6,3,12,12,6,8,10,9,14},{0,4,4,12,4,20,12,18,8,10,12},{0,5,6,12,20,5,30,24,18,24,10},{0,6,6,6,12,30,6,42,24,18,24},{0,7,10,8,18,24,42,7,56,40,36},{0,8,8,10,8,18,24,56,8,72,40},{0,9,14,9,10,24,18,40,72,9,90},{0,10,10,14,12,10,24,36,40,90,10}};
bool zs(long long x){
	bool flag=0;
	for(int i=2;i*i<=x;i++){
		if(x%i==0){
			flag=1;
			break;
		}
	}
	if(flag==1){
		return 0;
	}else{
		return 1;
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t){
		t--;
		cin>>a>>b;
		if(a>b){
			swap(a,b);
		}
		if(b%a==0){
			ans=b;
		}else if(a==b-1){
			ans=a*b;
		}else if(a==1){
			ans=b;
		}else if(a<=10 and b<=10){
			ans=da[b][a];
		}else if(zs(b-a)==1){
			ans=(b-1)/(b-a)*(b-a)*((b+b-a-1)/(b-a));
		}else{
			ans=a*b/__gcd(a,b);
			long long maxx=min(ans,b-a);
			for(int i=1;i<=maxx;i++){
			 	long long sum=(a+i)*(b+i)/__gcd(a+i,b+i);
				if(sum<ans){
					ans=sum;
				}
			}
		}
		cout<<ans<<'\n';
	}
	return 0;
}
