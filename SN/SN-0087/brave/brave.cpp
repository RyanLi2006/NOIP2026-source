//SN-0087 西安高新一中实验中学 

#include<bits/stdc++.h>
using namespace std;

/*
第二题何意味，输入就超时了？ 
*/ 

int main(){
	ios::sync_with_stdio(false);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	int c,t;
	cin >> c >> t;
	
	vector<pair<long long,long long>> a;
	
	
	while(t--){
		int n,q;
		cin >> n >> q;
		
		a.clear();
		a.resize(n+1);
		
		
		for(int i=1;i<=n;i++){
			cin >> a[i].second;
		}
		for(int i=1;i<=n;i++){
			cin >> a[i].first;
		}
		sort(a.begin()+1,a.end());
		
		for(int i=1;i<=q;i++){
			long long b,y,r;
			cin >> b >> y >> r;
			
			int idx=upper_bound(a.begin()+1,a.end(),pair<long long,long long>(y,0))-a.begin();
			r-=a[idx].first-y;
			
			bool right=1;
			int lidx=idx-1,ridx=idx;
			while(r>0){
//								printf("b:%d r:%lld y:%d gjl:%d\n",b,r,idx,a[idx].second);

				if(right){
					if(ridx>n) break;
					r-=a[ridx].first-a[idx].first;
					idx=ridx;
					if(b>=a[idx].second){
						b+=a[idx].second;
						ridx++;
					}else{
						if(a[lidx].second>b) break;
						right=0;
					}
				}else{
					if(lidx<1) break;
					r-=a[idx].first-a[lidx].first;
					idx=lidx;
					if(b>=a[idx].second){
						b+=a[idx].second;
						lidx--;
					}else{
						if(a[ridx].second>b) break;
						right=1;
					}
				}
//				printf("b:%d r:%lld y:%d gjl:%d\n",b,r,idx,a[idx].second);
			}
			
			cout << b << ' ';
		}
		cout <<'\n';
	}
	 
	
	return 0;
}
