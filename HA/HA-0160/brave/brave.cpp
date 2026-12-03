#include <bits/stdc++.h>
using namespace std;
vector<long long>a(5000001);
vector<long long>b(5000001);

long long go_(long long g,long long w,long long t,long long n){
	bool k =1;
	int ci=0;
	while(t--){
		if(k){
		if(w>b[n]){
			return g;
		}
			w++;
			//cout<<"勇者位置"<<w<<" "; 
			
		}else{
		if(w<b[1]){
			return g;
		}
			w--;
			//cout<<"勇者位置"<<w<<" "; 
		}
		long long l=1,r=n+1,mid=0;
		while(l<r){
			mid = (l+r)/2;
			if(b[mid]<w){
				l = mid+1;
			} else{
				r = mid;
			}
		}
		//cout<<"怪物在b中的位置"<<l<<" ";
		if(b[l]==w){
			if(g >= a[l]){
				g += a[l];
				if(ci){
					ci--;
				}
				//cout<<"勇者攻击力"<<g<<" "<<"没打过次数"<<ci<<" ";
			}else{
				k = 0;
				ci++;
				//cout<<"勇者攻击力"<<g<<" "<<"没打过次数"<<ci<<" ";
			}
		}
		if((l == 1 && ci==1) || ci==2 || (l==n+1 && ci==1)){
			//cout<<"两边都打不过"; 
			return g;
		}    
	}
	return g;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	long long c,t;
	cin>>c>>t;
	while(t--){
		long long n,q;
		cin>>n>>q;
		
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>b[i];
		}
		long long g,w,t;
		for(int i=0;i<q;i++){
			cin>>g>>w>>t;
			cout<<go_(g,w,t,n)<<" ";
		}cout<<'\n';
	}
	
	return 0;
} 
