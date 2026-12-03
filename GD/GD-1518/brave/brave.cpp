#include<bits/stdc++.h>
using namespace std;
#define int long long
int c;
int x[500009];
void solve(){
	vector<int> a;
	int n,q;
	cin>>n>>q;
	for(int i=0;i<n;i++){
		int f;
		cin>>f;
		a.push_back(f);
	}
	for(int i=0;i<n;i++){
		cin>>x[i];
	}
	int ans=0;
	while(q--){
		int last,atk,face=1,t;
		cin>>atk>>last>>t;
		int r=upper_bound(x,x+n,last)-x;
		int l=r-1;
		int cnt=0;
		while(t>0 && cnt<2){
			if(face==1){
				t-=x[r]-last;
				if(t<0 || r>=n) break;
				if(a[r]<=atk){
					atk+=a[r];
					last=x[r];
					r++;
					cnt=0;
				}
				else{
					last=x[r];
					face=0;
					cnt++;
				}
			} 
			else{
				t-=last-x[l];
				if(t<0 || l<0) break;
				if(a[l]<=atk){
					atk+=a[l];
					l--;
				}
				else{
					face=1;
					cnt++;
				}
				last=x[l];
			}
		}
		ans=atk;
		cout<<atk<<' ';
	}
	cout<<endl;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int _;
	cin>>c>>_;
	while(_--){
		solve();
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
