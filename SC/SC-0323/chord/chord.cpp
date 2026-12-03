#include<bits/stdc++.h> 
using namespace std;
int t,cc;
unsigned long long a,b,c,ans,f;
long long maxx(long long x,long long y){
	if(a>=b) return a;
	return b;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>cc>>t;
	while(t--){
		cin>>a>>b;
		if(a<b) swap(a,b);
		c=a-b;
		if(a==1||b==1||a==b){
			cout<<a<<'\n';
			continue;
		}if(c==1){
			cout<<a*b<<'\n';
			continue;
		}if(a<=1000&&b<=1000){
			ans=a*b;
			for(int i=a;i<=ans;i++){
				f=0;
				for(int j=1;j+a<=ans;j++){
					if(i%(a+j)==0&&i%(b+j)==0){
						cout<<i<<'\n';
						f=1;
						break;
					}
				}if(f) break;
			}
		}else{
			if(a%c==0){
				cout<<a<<'\n';
				for(int i=2;i<a*b;i++){
					if((a*i)%b==0){
						cout<<a*i<<'\n';
						break;
					}
				}
				continue;
			}
			cout<<(a/c+1)*c<<'\n';			
		}

	}
	
	
	
	return 0;
}