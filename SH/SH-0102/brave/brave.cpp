#include<bits/stdc++.h>
using namespace std;
int c,T,n,q,a[500002],x[500002];
void solve1(){//模拟  O(q*(n+logn))  1-9 36分 
	while(q--){
		int y,d=1;long long b,t;
		cin>>b>>y>>t;//攻击力 坐标 时长
		int l=lower_bound(x+1,x+n+1,y)-x-1;
		int r=l+1;
		while(t>0){
			if(d==1&&r>n)break;
			if(d==-1&&l<1)break;
			if((l<1||a[l]>b)&&(r>n||a[r]>b))break;//两边都干不掉 
			if(d==1){
				if(x[r]-y>t)break;
				if(b>=a[r]){
					t-=(x[r]-y);
					b+=a[r];
					y=x[r];
					r++;
				}
				else{
					t-=(x[r]-y);
					d=-1;
					y=x[r];
				}
			}
			else{
				if(y-x[l]>t)break;
				if(b>=a[l]){
					t-=(y-x[l]);
					b+=a[l];
					y=x[l];
					l--;
				}
				else{
					t-=(y-x[l]);
					d=1;
					y=x[l];
				}
			}
		}
		cout<<b<<" ";
	}
	cout<<'\n';
}
long long all[200002];
int need[200002];
unordered_map<int,bool>mm; 
void solve2(){//针对特殊性质C 12分 
	long long have=0,ori=0;
	for(int i=1;i<=n;i++){
		if(have<a[i]){
			ori+=a[i]-have;
			have=a[i]+a[i];
		}
		else have+=a[i];
		need[i]=ori;mm[ori]=1;
		all[i]=all[i-1]+a[i];//前缀和 
	}
	cout<<"!!!"<<mm.size()<<endl;
	while(q--){
		int y;long long b,t;
		cin>>b>>y>>t;//攻击力 坐标 时长
		int ll=1,rr=n,mid,mxr=0;
		while(ll<=rr){
			mid=(ll+rr)>>1;
			if(need[mid]<=b){
				ll=mid+1;
				mxr=mid;
			}
			else rr=mid-1;
		}
		//能打到最远为mxr，mxr能干掉
		ll=1,rr=mxr,mxr=0;
		while(ll<=rr){
			mid=(ll+rr)>>1;
			if(x[mid]-y<=t){
				mxr=mid;
				ll=mid+1;
			}
			else rr=mid-1;
		}
		cout<<b+all[mxr]<<' ';
	}
	cout<<'\n';
}
vector<pair<int,int>>l[500002],r[500002];
//first表示需要的攻击力，second表示能到的最远位置 
void solve3(){
	for(int i=1;i<=n+1;i++){
		l[i].clear();
		r[i].clear();
		all[i]=all[i-1]+a[i];//前缀和 
	}
	r[n+1].push_back({0,n+1});
	for(int i=n;i>=1;i--){
		r[i].push_back({0,i-1});
		int have=a[i];
		for(int j=0;j<r[i+1].size();j++){
			if(r[i+1][j].first>have+a[i]){
				r[i].push_back({have,r[i+1][j-1].second});
				have=r[i+1][j].first-a[i];
			}
		}
		r[i].push_back({have,n+1});
	}
	l[1].push_back({0,0});
	for(int i=2;i<=n+1;i++){
		l[i].push_back({0,i});
		int have=a[i-1];
		for(int j=0;j<l[i-1].size();j++){
			if(l[i-1][j].first>have+a[i-1]){
				l[i].push_back({have,l[i-1][j].second});
				have=l[i-1][j].first-a[i];
			}
		}
		l[i].push_back({have,0});
	}
	while(q--){
		int y,d=1;long long b,t;
		cin>>b>>y>>t;//攻击力 坐标 时长
		int ll=lower_bound(x+1,x+n+1,y)-x-1;
		int rr=ll+1;
//		cout<<ll<<" "<<rr<<endl;
		while(t>0){
			if(d==1&&rr>n)break;
			if(d==-1&&ll<1)break;
			if(d==1){
				int mxr=n+1;
				for(int j=0;j<r[rr].size();j++){
					if(r[rr][j].first>b){
						mxr=r[rr][j-1].second;
					}
				}
//				cout<<"!"<<mxr<<endl;
				if(mxr<rr){
					t-=(x[rr]-y);
					d=-1;
					y=x[rr];
					continue;
				}
				if(mxr==n+1)mxr=n;
				int lll=rr,rrr=mxr,mid,an=0;
				
				while(lll<=rrr){
					mid=(lll+rrr)>>1;
					if(x[mid]-y<=t){
						an=mid;
						lll=mid+1;
					}
					else rrr=mid-1;
				}
				if(!an)break;
				if(an!=mxr){
					b+=all[an]-all[rr-1];
					break;
				}
				else{
					b+=all[an]-all[rr-1];
					t-=(x[an+1]-y);
					rr=an+1;
					d=-1;	
				}
			}
			else{
				int mxr=0;
				for(int j=0;j<l[ll].size();j++){
					if(l[ll][j].first>b){
						mxr=l[ll][j-1].second;
					}
				}
//				cout<<"!"<<mxr<<endl;
				if(mxr>ll){
					t-=(y-x[ll]);
					d=-1;
					y=x[ll];
					continue;
				}
				if(mxr==0)mxr=1;
				int lll=mxr,rrr=ll,mid,an=0;
				while(lll<=rrr){
					mid=(lll+rrr)>>1;
					if(y-x[mid]<=t){
						an=mid;
						rrr=mid-1;
					}
					else lll=mid+1;
				}
				if(!an)break;
				if(an!=mxr){
					b+=all[ll]-all[an-1];
					break;
				}
				else{
					b+=all[ll]-all[an-1];
					t-=(y-x[an-1]);
					ll=an-1;
					d=1;	
				}
			}
		}
		cout<<b<<' ';
	}
	cout<<'\n';
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];//攻击力 
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];//位置 
		}
		if(n<=2000&&q<=2000)solve1();
		else solve2();
	}
	return 0;
}
