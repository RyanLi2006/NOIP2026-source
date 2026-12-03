#include<bits/stdc++.h>
#define int long long
using namespace std;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		vector<int> v;
		int a,b,c;
		cin>>a>>b;
		if(b>a){
			swap(a,b);
		}
		c=a-b;
		if(c==0||b==c){
			cout<<a<<"\n";
			continue;
		}
		if(b>c){
			int l=1,r=1e9,czs=1;
			while(l<=r){
				int mid=(l+r)>>1;
				if(c*mid>=b){
					czs=mid;
					r=mid-1;
				}else{
					l=mid+1;
				}
			}
			a=c*(czs+1);
			b=c*czs;
			__int128 ans=(__int128)(a)*b;
			ans/=__gcd(a,b);
			int czn=ans;
			cout<<czn<<"\n";
		}else{
			int czs=1e18;
			for(int i=1;i*i<=c;i++){
				if(c%i==0){
					v.push_back(i);
					if(i>=b){
						__int128 ans=(__int128)(i+c)*i;
						ans/=__gcd(i+c,i);
						czs=min(czs,(int)ans);
					}
					int k=c/i;
					if(k>=b){
						__int128 ans=(__int128)(k+c)*k;
						ans/=__gcd(k+c,k);
						czs=min(czs,(int)ans);
					}
				}
			}
			cout<<czs<<"\n";
		}
	}
	return 0;
}
