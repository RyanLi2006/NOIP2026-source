#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int c,t;
int n,q;
vector<int> a;
vector<int> x;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		a=vector<int> ();
		x=vector<int> ();
		cin>>n>>q;
		a.reserve(n+1);
		x.reserve(n+1);
		for(int i =0;i<n;i++){
			int tmp;
			cin>>tmp;
			a.push_back(tmp);
		}
		for(int i =0;i<n;i++){
			int tmp;
			cin>>tmp;
			x.push_back(tmp);
		}
		for(int i =0;i<q;i++){
			int y;
			ll b;
			ll r;
			cin>>b>>y>>r;
			
			int lo=0;
			int hi=n-1;
			int mid;
			while(lo<hi){
				mid=(lo+hi)/2;
				if(y<x[mid]){
					hi=mid;
				}
				else{
					lo=mid+1;
				}
			}
			int loc=lo;
			int direct=1;
			int left=loc-1;
			int right=loc;
			
			while(r>0){
				if(y>x[n-1]&&direct==1){
					break;
				}
				if(y<x[0]&&direct==-1){
					break;
				}
				if(b<a[left]&&b<a[right]){
					break;
				}
				r-=abs(y-x[loc]);
				if(r<0){
					break;
				}
				y=x[loc];
				if(b>=a[loc]){
					
					b+=a[loc];
					if(direct==1){
						
						right++;
						loc=right;
					}
					else{
						
						left--;
						loc=left;
					}
				}
				else{
					
					direct=-direct;
					if(direct==1){
						loc=right;
					}
					else{
						loc=left;
					}
				}
				
			}
			cout<<b<<' ';
		}
		cout<<'\n';
		
		
	}
	
	
	return 0;
}
