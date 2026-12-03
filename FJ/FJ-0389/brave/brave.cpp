/*#
include<bits/stdc++.h>
using namespace std;
#define int long long
bool toward; // 0->+  1->-
int c,t,n,q,temp,b,y,r,mx,mi,b1,y1,lp1,lp2,w,needr,go,temp1;
int index;
int loop[10];
int a[500006];
int x[500006];
int psum[500006];
struct tp{
	bool first; //is
	int second; //value
	int third; //No.
};
unordered_map<int,tp> mp;
signed main(){
	//freopen("r.in","r",stdin);
	//freopen("x.out","w",stdout);
	//ios::sync_with_stdio(0);
	//cin.tie(0);
	//cout.tie(0);
	cin>>c>>t;
	while(t--){
		mp.clear();
		cin>>n>>q;
		for(int i = 1;i<=n;++i){
			cin>>a[i];
			psum[i]=psum[i-1]+a[i];
		}
		mx=-1000000009;
		mi=1000000009;
		for(int i = 1;i<=n;++i){
			cin>>temp;
			x[i]=temp;
			mx=max(mx,temp);
			mi=min(mi,temp);
			mp[temp].first=1;
			mp[temp].second=a[i];	
			mp[temp].third=i;
		}
		for(int j = 0;j<q;++j){
			cin>>b>>y>>r;
			b1=b;
			y1=y;
			toward=0;
			index=1;
			while(r>0){
				if(toward){
					temp1=x[lower_bound(x+1,x+1+n,y)-x-1];
					r-=((temp1>y) ? (temp1-y) : (y-temp1));
					y=temp1;
					if(r<0)break;
				}
				else{
					temp1=x[upper_bound(x+1,x+1+n,y)-x];
					r-=((temp1>y) ? (temp1-y) : (y-temp1));
					y=temp1;
					if(r<0)break;
				}
				if(y1==y&&b1==b&&toward==0){
					break;
				}
				if(y>mx||y<mi){
					break;
				}
				if(mp[y].first){
					if(mp[y].second>b){
						toward=(!toward);
						loop[index]=y;
						//cout<<"$"<<index<<endl;
						index++;
						if(index==9){
							index=1;
							if(loop[1]==loop[3]&&loop[2]==loop[4]&&loop[3]==loop[5]&&loop[4]==loop[6]&&loop[5]==loop[7]&&loop[6]==loop[8]){
								//cout<<"#"<<endl;
								lp1=loop[1];
								lp2=loop[2];
								//cout<<"!!!!"<<b<<" "<<mp[lp1].second<<" "<<mp[lp2].second<<endl;
								if(b>=mp[lp1].second||b>=mp[lp2].second)break;
								if(lp1>lp2)swap(lp1,lp2);
								w=psum[mp[lp2].third-1]-psum[mp[lp1].third];
								needr=lp2-lp1;
								lp1=loop[1];
								lp2=loop[2];					
								go=(min(mp[lp1].second,mp[lp2].second)-b)/(w*2)*needr*2;
								//cout<<"%%%"<<lp1<<" "<<lp2<<"   "<<go<<"   "<<w<<endl;
								if(go>r){
									go-=2*needr*(1+(go-r)/(2*needr));
									if(go<=0)break;
								}
								r-=go;
								b+=(w*2*(go/2/needr));
							}
						}
					}
					else{
						b+=mp[y].second;
					}
				}
			}
			cout<<b<<endl;
		}
	}
	return 0;
}*/
/*
#include<bits/stdc++.h>
using namespace std;
#define int long long
bool toward; // 0->+  1->-
map<int,pair<bool,int> > mp;
int c,t,n,q,temp,b,y,r;
int a[500006];
signed main(){
	//freopen("x.in","r",stdin);
	//freopen("x.out","w",stdout);
	//ios::sync_with_stdio(0);
	//cin.tie(0);
	//cout.tie(0);
	cin>>c>>t;
	while(t--){
		mp.clear();
		cin>>n>>q;
		for(int i = 1;i<=n;++i)cin>>a[i];
		for(int i = 1;i<=n;++i){
			cin>>temp;
			mp[temp].first=1;
			mp[temp].second=a[i];		
		}
		for(int j = 0;j<q;++j){
			cin>>b>>y>>r;
			toward=0;
			while(r--){
				if(toward){
					y--;
				}
				else{
					y++;
				}
				if(mp[y].first){
					if(mp[y].second>b){
						toward=(!toward);
					}
					else{
						b+=mp[y].second;
					}
				}
			}
			cout<<b<<endl;
		}
	}
	return 0;
}

*/


#include<bits/stdc++.h>
using namespace std;
#define int long long
bool toward; // 0->+  1->-
int c,t,n,q,temp,b,y,r,mx,mi,b1,y1,lp1,lp2,w,needr,go,temp1;
int index;
int loop[10];
int a[500006];
int x[500006];
int psum[500006];
struct tp{
	bool first; //is
	int second; //value
	int third; //No.
};
unordered_map<int,tp> mp;
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		mp.clear();
		cin>>n>>q;
		for(int i = 1;i<=n;++i){
			cin>>a[i];
			psum[i]=psum[i-1]+a[i];
		}
		mx=-1000000009;
		mi=1000000009;
		for(int i = 1;i<=n;++i){
			cin>>temp;
			x[i]=temp;
			mx=max(mx,temp);
			mi=min(mi,temp);
			mp[temp].first=1;
			mp[temp].second=a[i];	
			mp[temp].third=i;
		}
		for(int j = 0;j<q;++j){
			cin>>b>>y>>r;
			b1=b;
			y1=y;
			toward=0;
			index=1;
			while(r--){
				if(toward){
					y--;
				}
				else{
					y++;
				}
				if(y1==y&&b1==b&&toward==0){
					break;
				}
				if(y>mx||y<mi){
					break;
				}
				if(mp[y].first){
					if(mp[y].second>b){
						toward=(!toward);
						loop[index]=y;
						//cout<<"$"<<index<<endl;
						index++;
						if(index==9){
							index=1;
							if(loop[1]==loop[3]&&loop[2]==loop[4]&&loop[3]==loop[5]&&loop[4]==loop[6]&&loop[5]==loop[7]&&loop[6]==loop[8]){
								//cout<<"#"<<endl;
								lp1=loop[1];
								lp2=loop[2];
								//cout<<"!!!!"<<b<<" "<<mp[lp1].second<<" "<<mp[lp2].second<<endl;
								if(b>=mp[lp1].second||b>=mp[lp2].second)break;
								if(lp1>lp2)swap(lp1,lp2);
								w=psum[mp[lp2].third-1]-psum[mp[lp1].third];
								needr=lp2-lp1;
								lp1=loop[1];
								lp2=loop[2];					
								go=(min(mp[lp1].second,mp[lp2].second)-b)/(w*2)*needr*2;
								//cout<<"%%%"<<lp1<<" "<<lp2<<"   "<<go<<"   "<<w<<endl;
								if(go>r){
									go-=2*needr*(1+(go-r)/(2*needr));
									if(go<=0)break;
								}
								r-=go;
								b+=(w*2*(go/2/needr));
							}
						}
					}
					else{
						b+=mp[y].second;
					}
				}
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
	return 0;
}
