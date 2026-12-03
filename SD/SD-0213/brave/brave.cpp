#include<bits/stdc++.h>
using namespace std;
bool _st;
const int N=5e5+100;
long long c,tt;//1e5
long long n,q;//6e5
long long b,y,r;//1e9 +-1e9 1e15
long long a[N],x[N],s1[N],s2[N],cf1[N],cf2[N];//1e9 +-1e9
long long st1[32][N],st2[32][N];
long long bb[N],b1,yy,rr;
bool _ed;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
//	cerr<<abs(&_st-&_ed)/1024.0/1024<<"MB"<<"\n";
	cin>>c>>tt;
	for(int o=1;o<=tt;o++){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			s1[i]=s1[i-1]+a[i];
			cf1[i]=a[i]-s1[i-1];
		} 
		s2[n+1]=0;
		for(int i=n;i>=1;i--){
			s2[i]=s2[i+1]+a[i];
			cf2[i]=a[i]-s2[i+1];
		} 
		for(int j=1;j<=n;j++){
			st1[0][j]=cf1[j];
		}
		for(int j=1;j<=n;j++){
			st2[0][j]=cf2[j];
		}
		int er=1;//2^i-1
		for(int i=1;i<31;i++){
			for(int j=1;j<=n;j++){
				if(j+er*2-1>n){
					break;
				}
				st1[i][j]=max(st1[i-1][j],st1[i-1][j+er]); 
			}
			er=er*2;
		}
		er=1;//2^i-1
		for(int i=1;i<31;i++){
			for(int j=n;j>=1;j--){
				if(j-er*2+1<=0){
					break;
				}
				st2[i][j]=max(st2[i-1][j],st2[i-1][j-er]); 
			}
			er=er*2;
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		for(int qq=1;qq<=q;qq++){
			cin>>b>>y>>r;
			if(qq==4){
				b1=b;
				yy=y;
				rr=r;
			}
			
			int lst=upper_bound(x+1,x+n+1,y)-x-1;
			int rst=upper_bound(x+1,x+n+1,y)-x;
			int pos=lst+1;
			if(lst==0){
				pos=1;
				for(int i=30;i>=0;i--){
					if((1<<i)+pos-1>n){
						continue;
					}
					if(st1[i][pos]<=b){
						pos=pos+(1<<i);
					}
				}
				pos--;
				if(pos==0){
					bb[qq]=b;
					cout<<b<<" ";
					continue;
				}
				if(x[pos]-y>r){
					pos=upper_bound(x+1,x+n+1,y+r)-x-1;
					b+=s1[pos];
				}
				else{
					b+=s1[pos]; 
				}
				bb[qq]=b;
				cout<<b<<" ";
				continue;
			}
			if(rst==n+1){
				bb[qq]=b;
				cout<<b<<" ";
				continue;
			}
			r-=x[rst]-y;
			if(r==0 && a[rst]<=b){
				b+=a[rst];
			}
			int tim=0;
			while(r>0){
				tim++;
				
//				cout<<r<<"\n";
				for(int i=30;i>=0;i--){
					if((1<<i)+pos-1>n){
						continue;
					}
					if(st1[i][pos]<=b-s1[lst]){
						pos=pos+(1<<i);
					}
				}
				pos--;
				if(lst>pos || pos>n || pos<1){
					break;
				}
//				cout<<pos<<"+";
				if(lst!=pos){
					if(x[pos]-x[lst+1]>r){
						pos=upper_bound(x+1,x+n+1,x[lst+1]+r)-x-1;
						b+=s1[pos]-s1[lst];
						break;
					}
					else if(pos==n){
						b+=s1[pos]-s1[lst]; 
						break;
					}
					else{
						b+=s1[pos]-s1[lst]; 
						r-=(x[pos+1]-x[lst+1])*2;
						r-=x[lst+1]-x[rst-1];
						lst=pos;
						pos=rst-1;
						if(r==0 && a[pos]<=b){
							b+=a[pos];
						}
						if(r<=0){
							break;
						}
					}
				}
				else if(tim==1){
					r-=(x[pos+1]-x[rst-1]);
					pos=rst-1;
					if(r==0 && a[pos]<=b){
						b+=a[pos];
					}
					if(r<=0){
						break;
					}
				}
				else{
					break;
				}
				if(lst==n){
					break;
				}
				for(int i=30;i>=0;i--){
					if(pos-(1<<i)+1<=0){
						continue;
					}
					if(st2[i][pos]<=b-s2[rst]){
						pos=pos-(1<<i);
					}
				}
				pos++;
				if(rst<=pos  || pos>n || pos<1){
					break;
				}
//				cout<<pos<<"+";
				if(x[rst-1]-x[pos]>r){
					pos=lower_bound(x+1,x+n+1,x[rst-1]-r)-x;
					b+=s2[pos]-s2[rst];
					break;
				}
				else if(pos==1){
					b+=s2[pos]-s2[rst];
					break;
				}
				else{
					b+=s2[pos]-s2[rst]; 
					r-=(x[rst-1]-x[pos-1])*2;
					r-=x[lst+1]-x[rst-1];
					rst=pos;
					pos=lst+1;
					if(r==0 && a[pos]<=b){
						b+=a[pos];
					}
					if(r<=0){
						break;
					}
				}
				if(rst==1){
					break;
				}
				
			}
			bb[qq]=b;
			cout<<b<<" ";
		
		}
//			if(bb[1]==14 && bb[2]==14 && bb[3]==14 &&  bb[4]==30){
//				for(int z1=1;z1<=n;z1++){
//					cout<<a[z1]<<" ";
//				} 
//				cout<<"\n";
//				for(int z1=1;z1<=n;z1++){
//					cout<<x[z1]<<" ";
//				} 
//				cout<<"\n";
//				cout<<b1<<" "<<yy<<" "<<rr;
//				break;
//			}
		cout<<"\n";
	}
	return 0;
}
//0 1
//5 2
//1 1 1 1 1
//1 2 3 4 5
//1 0 2
//1 6 100
