#include<bits/stdc++.h>
#define int long long
using namespace std; 
int c,t;
int n,q;
const int maxn=5e5+10;
int at[maxn];
int add[maxn],atim[maxn];
int lesst[maxn];
vector<int> x;
int fz(int num){
	int l=1,r=n;
	int ans=0;
	while(l<=r){
		int mid=(l+r)>>1;
	//	cout<<l<<" "<<r<<"check"<<mid<<" "<<x[mid]<<"\n";
		if(x[mid]>num){
			r=mid-1;
		}
		if(x[mid]<num){
			l=mid+1;
			ans=mid;
		}
	}
	return ans;
}
int fz2(int xr,int start,int alls){
	int l=1,r=start;
	int ans=start;
	while(l<=r){
		int mid=(l+r)>>1;
		int spent=xr-x[mid];
	//	cout<<spent<<"]";
		if(spent>alls){
			l=mid+1;
		}
		else{
			r=mid-1;
			ans=mid-1;
		}
	}
	return add[start]-add[ans];
}
int fz3(int xr,int start,int alls){
	int l=start,r=n;
	int ans=start-1;
	while(l<=r){
		int mid=(l+r)>>1;
		int spent=x[mid]-xr;
		if(spent>alls){
			r=mid-1;
			
		}
		else{
			ans=mid;
			l=mid+1;
		}
	}
	return add[ans]-add[start-1];
}
int farest(int sld){
	int l=1,r=n;
	int ans=0;
	while(l<=r){
		int mid=(l+r)>>1;
		if(lesst[mid]>sld){
			r=mid-1;
		}
		else{
			ans=mid;
			l=mid+1;
		}
	}
	return add[ans]-add[0];
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		x.clear();
		x.push_back(114514);
		for(int i=1;i<=n;i++){
			cin>>at[i];
			add[i]=add[i-1]+at[i];
		} 
		for(int i=1;i<=n;i++){
			int ys;
			cin>>ys;
			atim[i]=atim[i-1]+ys;
			x.push_back(ys);
		} 
	//	memset(lesst,0,sizeof(lesst));
		int mn=at[1]*2;
		lesst[1]=at[1];
		for(int i=2;i<=n;i++){
			if(mn>=at[i]){
				lesst[i]=lesst[i-1];
				mn=at[i]+mn;
			}
			else{
				lesst[i]=max(at[i]-add[i-1],lesst[i-1]);
				mn=at[i]*2;
			}
		}
		if(c<=9&&n<=2000&&q<=2000){
			for(int s=1;s<=q;s++){
				int sx,fa,ti;
				cin>>fa>>sx>>ti;
				int l=fz(sx);
				int r=l+1;
				int fx=1;
			//	cout<<"=="<<l<<" "<<r<<"\n";
				if(r>n){
					cout<<fa;
					if(q!=s) cout<<" ";
					continue;
				}
				int zt=0;
				while(true){
					int sp=0;
					if(fx==1){
						if(r>n) break;
						sp=x[r]-sx;
						if(sp+zt>ti) break;
						zt+=sp;
					//	cout<<"r:"<<x[r]<<" "<<sx<<"  "<<zt<<"-"<<sp<<"comp"<<x[r]-sx<<"||";
						sx=x[r];
						if(fa>=at[r]){
							fa+=at[r];
							r++;
						}
						else{
							fx=0;
						}
					//	cout<<"at"<<fa<<"\n";
					}
					else{
						if(l<1) break;
						sp=sx-x[l];
						if(sp+zt>ti) break;
						zt+=sp;
					//	cout<<"l"<<x[l]<<" "<<sx<<"  "<<zt<<"-"<<sp<<"comp"<<sx-x[l]<<"||";
						sx=x[l];
						if(fa>=at[l]){
							fa+=at[l];
							l--;
						}
						else{
							fx=1;
						}
					//	cout<<"at"<<fa<<"\n";
					}
					if(fx==0&&l<1||fx==1&&r>n||(fa<at[l])&&(fa<at[r])) break;
				}
				if(q!=s) cout<<fa<<" ";
				else cout<<fa;
			}
			}
			else if(c>=10&&c<=12){
				for(int s=1;s<=q;s++){
				int sx,fa,ti;
				cin>>fa>>sx>>ti;
				int l=fz(sx);
				int r=l+1;
				int fx=1;
				if(r>n){
					cout<<fa;
					if(q!=s) cout<<" ";
					continue;
				}
				int zt=0;
				bool nolast=false;
				while(true){
					int sp=0;
					if(fx==1){
						if(r>n) break;
						sp=x[r]-sx;
						if(sp+zt>ti) break;
						zt+=sp;
						sx=x[r];
						if(fa>=at[r]){
							fa+=at[r];
							r++;
						}
						else{
							fx=0;
						}
					}
					else{
						if(l<1) break;
						sp=sx-x[l];
						if(sp+zt>ti) break;
						zt+=sp;
						sx=x[l];
						if(fa>=at[l]){
							fa+=at[l];
							l--;
						}
						else{
							fx=1;
						}
					//	cout<<"at"<<fa<<"\n";
					}
				//	cout<<fa<<"\n";
					if(fx==0&&l<1||fx==1&&r>n||(fa<at[l])&&(fa<at[r])) break;
					if(fa>=30){
						nolast=true;
						break;
					}
				}
				if(nolast){
				//	cout<<sx<<":"<<fa<<" "<<ti<<"-"<<zt<<"||";
					if(fx==0){
						fa+=fz2(sx,l,ti-zt);
					}
					else fa+=fz3(sx,r,ti-zt);
					//cout<<"less"<<fa<<"\n";
				}
				if(q!=s) cout<<fa<<" ";
				else cout<<fa;
			}
		}
		else if(c>=15&&c<=17){
			for(int i=1;i<=q;i++){
				int fa,sx,ti;
				cin>>fa>>sx>>ti;
			/*	if(i==8){
					cout<<"\n";
					cout<<farest(fa)<<"-"<<fz3(sx,1,ti)<<"||";
				}*/
				cout<<fa+min(fz3(sx,1,ti),farest(fa))<<" ";
			}
		}
		cout<<"\n";
	}
	return 0;
}
/*
15 1
6 3
5 10 11 101 6 5
1 3 7 10 20 22
11 0 100
1000 -2000 1145
4 0 1145
*/
