#include<bits/stdc++.h>
//#define debug(a) cout<<#a<<"="<<a<<endl;
using namespace std;
using ll=long long;
using pii=pair<int,int>;
int c,t;
int n,q;

//int qwerty=0;

void ybytest1(){
//	if(qwerty==99837){
//		cin>>n>>q;
//		cout<<n<<" "<<q<<"\n";
//		for(int i=1;i<=n;i++){
//			int a; cin>>a;
//			cout<<a<<" ";
//		}
//		cout<<"\n";
//		for(int i=1;i<=n;i++){
//			int x; cin>>x;
//			cout<<x<<" ";
//		}
//		cout<<"\n";
//		while(q--){
//			int a,b,c;
//			cin>>a>>b>>c;
//			cout<<a<<" "<<b<<" "<<c<<"\n";
//		}
//		exit(0);
//	}
	cin>>n>>q;
	vector<int> a(n+1),x(n+1);
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	for(int i=1;i<=n;i++){
		cin>>x[i];
	}
	list<pii> l0,l1;
	for(int i=1;i<=n;i++){
		l0.emplace_back(x[i],a[i]);
	}
	while(q--){
		ll b,y,r,cnt=0;
		cin>>b>>y>>r;
		l1=l0;
		auto it=l1.begin();
		while(it!=l1.end()&&it->first<y){
			it++;
		}
		bool flag=true;
		while(r){
			if(flag){
				if(it==l1.end()){
					break;
				}
				r-=it->first-y;
				y=it->first;
				if(r<0) break;
				if(b>=it->second){
					b+=it->second;
					it=l1.erase(it);
					cnt=0;
				}else{
					flag=!flag;
					cnt++;
				}
			}else{
				if(it==l1.begin()){
					break;
				}
				auto pit=prev(it);
				r-=y-pit->first;
				y=pit->first;
				if(r<0) break;
				if(b>=pit->second){
					b+=pit->second;
					l1.erase(pit);
					cnt=0;
				}else{
					flag=!flag;
					cnt++;
				}
			}
//			cout<<"sir! we just get:\n";
//			debug(b);
//			debug(y);
//			debug(r);
//			debug(flag);
			if(cnt>=3) break;
		}
		cout<<b<<"\n "[!!q];
	}
//	cout<<"\n";
}

void ybytest2(){
	cin>>n>>q;
	vector<int> a(n+1),x(n+1);
	vector<ll> s(n+1),lst(n+1);
	for(int i=1;i<=n;i++){
		cin>>a[i];
		s[i]=s[i-1]+a[i];
		lst[i]=max(lst[i-1],a[i]-s[i-1]);
	}
	for(int i=1;i<=n;i++){
		cin>>x[i];
	}
	x[0]=INT_MIN;
	while(q--){
		ll b,y,r;
		cin>>b>>y>>r;
		int p1=upper_bound(lst.begin(),lst.end(),b)-lst.begin()-1;
		int p2=upper_bound(x.begin(),x.end(),y+r)-x.begin()-1;
		cout<<b+s[min(p1,p2)]<<"\n "[!!q];
	}
}

int main(){
	freopen("brave.in","r",stdin);
//	freopen("temp.txt","w",stdout);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
	if(c<=9) while(t--) ybytest1();//,qwerty++;
	else if(15<=c&&c<=17) while(t--) ybytest2();
	else while(t--) ybytest1();
	return 0;
}

/*
0 1
6 6
881431684 43022081 846818031 50718539 247544261 353249958 
-463092192 -463092189 -463092178 -463092164 -463092160 -463092149 
548459130 -463092148 555
229231185 -463092150 942
862340339 -463092187 530
135404652 -463092167 956
377240928 -463092134 392
733924291 -463092132 254
*/
/*
0 1
6 1
881431684 43022081 846818031 50718539 247544261 353249958 
-25 -22 -11 3 7 18 
135404652 0 956
*/
