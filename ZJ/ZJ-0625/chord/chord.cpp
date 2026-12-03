#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

int a,b,c,t;
ll ans;
int gcd(int a,int b){
	if(b==0){
		return a;
	}
	return gcd(b,a%b);
}
ll gbs(int a,int b){
	return (ll)a*b/gcd(a,b);
}

int main(){
	
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		ans=0;
		cin>>a>>b;
		
		if(a<b){
			swap(a,b);
		}
		if(a%b==0){
			cout<<a<<'\n';
			continue;
		}
		
		int d=a-b;
		
		if(d<b){
			if(b%d==0){
				d=b;
			}
			else{
				d=d*(d/b)+d;
			}
		}
		else if(d>b&&b>1){
			int tmp=d/b;
			
			int last=1;
			while(tmp<=d/2+1){
				tmp++;
				if(d%tmp==0){
					if(d/tmp<b){
						break;
					}
					last=tmp;
				}
			}
			d=d/last;
		}
		else if(d>b&&b==1){
			d=1;
		}
		
		cout<<gbs(b+d-b,a+d-b)<<'\n';
	}
	
	return 0;
}
