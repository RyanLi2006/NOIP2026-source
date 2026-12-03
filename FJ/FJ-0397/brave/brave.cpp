#include<bits/stdc++.h>
using namespace std;
int c,t,n,q,b,y,r,ma,mi;
int a[100005],x[100005];
bool e[100005];
int find(int w,int h){
	vector<int> xx;
	for(int i=1; i <= n; i++){
		if(!e[i]){
			xx.push_back(i);
		}
	}
	int l=0, r=xx.size()-1;
	
	if(h == 1){
		//for(int t=1; i <=)
		while(l < r){
			
			int mid = l+((r-l)>>1);
			if(x[xx[mid]] == w) return xx[mid];
			if(x[xx[mid]] < w){
				l = mid+1;
			}else{
				r = mid;
			}
		}
		return xx[r];
	}else{
		int i=1;
		for( ; i <= n; i++){
			if(x[i] >= w) break;
		}
		i--;
		/*while(l < r){
			cout<<"*"<<l<<" "<<r<<" "<<h<<endl;
			int mid = l+((r-l)>>1)+1;
			if(x[xx[mid]] == w) return xx[mid];
			if(x[xx[mid]] < w){
				l = mid;
			}else{
				r = mid-1;
			}
		}*/
		return i;
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	//ios::sync_with_stdio(false);
	//cin.tie(nullptr);
	cin>>c>>t;
	while(t--){
		memset(a,0,sizeof(a));
		memset(x,0,sizeof(x));
		memset(e,0,sizeof(e));
		vector<int> t;
		int k=1;
		cin>>n>>q;
		for(int i=1; i <= n; i++) cin>>a[i];
		for(int i=1; i <= n; i++){
			cin>>x[i];
			if(i == 1){
				ma = x[i];
				mi = x[i];
			}
			ma = max(ma,x[i]);
			mi = min(ma,x[i]);
		}
		while(q--){
			cin>>b>>y>>r;
			if(y > ma && k == 1){
				t.push_back(b);
				continue;
			}
			if(y < mi && k == -1){
				t.push_back(b);
				continue;
			}
			//cout<<find(y,-1)<<endl;
			while(1){
				//cout<<"*"<<k<<endl;
				int d = find(y,k);
				//cout<<k<<endl;
				int yy = x[d];
				if(r-abs(yy-y) >= 0){
					r -= abs(yy-y);
					y = yy;
				}else{
					break;
				}
				if(b >= a[d]){
					e[d] = 1;
					b += a[d];
				}else{
					if(k == 1) k = -1;
					else k = 1;
				}
			}
			t.push_back(b);
		}
		int l = t.size();
		for(int i=0; i < l; i++){
			cout<<t[i]<<" ";
		}
		cout<<endl;
	}
	return 0;
}
