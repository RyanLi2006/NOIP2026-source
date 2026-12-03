#include <bits/stdc++.h>
#define ll long long
using namespace std;
int c,t,n,q,a[600005],x[600005],s[600005];
ll b,y,r;

int find(int d,int f){
	int l=1,r=n,ans=-1;
	if(f==0){
		while(l<=r){
			int mid=l+((r-l)>>1);
			if(x[mid]>d){
				ans=mid;
				r=mid-1;
			}
			else l=mid+1;
		}
		return ans;	
	}
	if(f==1){
		while(l<=r){
			int mid=l+((r-l)>>1);
			if(x[mid]<d){
				ans=mid;
				l=mid+1;
			}
			else r=mid-1;
		}
		return ans;
	}
}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin >> c >> t;
	while(t--){
		cin >> n >> q;
		for(int i=1;i<=n;i++) cin >> a[i];
		for(int i=1;i<=n;i++) cin >> x[i];
		while(q--){
			cin >> b >> y >> r;
			for(int i=1;i<=n;i++) s[i]=a[i];
			int flag=0,zz=0,yz=0;
			while(r>=0){
				//cout << "r : " << r << endl;
				int id=find(y,flag);
				//cout << "id : " << id << endl;
				if(id==-1) break;
				r-=abs(x[id]-y);
				y=x[id];
				if(r<0) break;
				else if(b>=s[id]) b+=s[id],s[id]=0;
				else{
					flag=(flag+1)%2;
					if(flag==1){
						if(zz==id) break;
						zz=id;
					}
					if(flag==0){
						if(yz==id) break;
						yz=id;
					}
				}
			}
			cout << b << " ";
		}
		cout << endl;
	}
	return 0;
}
