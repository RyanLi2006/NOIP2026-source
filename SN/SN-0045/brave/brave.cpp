//SN-0045 贾金璇 宝鸡中学 
#include <bits/stdc++.h>
using namespace std;
#define INF 2000000010
struct mon{
	long long power,pos;
	long long tl,tr;
	int dl,dr;
	mon(){}
	mon(long long a):power(a){dl=1;dr=1;}
};
void check0(){
	//1~9模拟
	long long n,q,tmp,yi;
	long long ri,bi;
	cin >> n >> q;
	vector<mon> mons,mons0;
	vector<int> position;
	for(int i = 0;i<n;++i){
		cin >> tmp;
		mons.push_back(mon(tmp));
//		if(mons[i].power<0) ;
	}
	for(int i = 0;i<n;++i){
		cin >> tmp;
		mons[i].pos=tmp;
		position.push_back(tmp);
	}
	for(int i = 0;i<mons.size();++i){
		if(i!=0) mons[i].tl=mons[i].pos-mons[i-1].pos;
		else mons[i].tl= -INF;
		if(i!=n-1) mons[i].tr=mons[i+1].pos-mons[i].pos;
		else mons[i].tr=INF;
	}
	for(int i = 0;i<n;++i) mons0.push_back(mon(mons[i]));
	for(int i = 0;i<q;++i){
		int abw=1,defeted=-1;
		cin >> bi >> yi >>ri;
		int pk=upper_bound(position.begin(),position.end(),yi)-position.begin();
		ri-=position[pk]-yi;
		while(1){
			if(ri<0) break;
			if(pk<0||pk>n-1) break;
			if(bi>=mons[pk].power){
				defeted=1;
				bi+=mons[pk].power;//删点 
				if(pk-mons[pk].dl>=0){
					mons[pk-mons[pk].dl].dr+=mons[pk].dr;
					mons[pk-mons[pk].dl].tr+=mons[pk].tr;
				}
				if(pk+mons[pk].dr<=n-1){
					mons[pk+mons[pk].dr].dl+=mons[pk].dl;
					mons[pk+mons[pk].dr].tl+=mons[pk].tl;
				}
			}else{
				if(defeted==0) break;
				abw^=1;
				defeted=0;
			}
			if(abw==1){
				if(pk>=n-1) break;
				ri-=mons[pk].tr;
				pk+=mons[pk].dr;
			}else{
				if(pk<=0) break;
				ri-=mons[pk].tl;
				pk-=mons[pk].dl;
			}
		}
		for(int i = 0;i<n;++i) mons[i]=mons0[i];
		cout << bi << ' ';
	}
	cout << '\n';
}

long long pif[50010];
void check1(){
	//特B
	long long n,q,tmp,yi;
	long long ri,bi;
	cin >> n >> q;
	vector<mon> mons,mons0;
	vector<long long> position;
	for(int i = 0;i<n;++i){
		cin >> tmp;
		pif[i+1]=tmp;
		pif[i+1]+=pif[i];//前缀和 
		mons.push_back(mon(tmp));
	}
	for(int i = 0;i<n;++i){
		cin >> tmp;
		mons[i].pos=tmp;
		position.push_back(tmp);
	}
	for(int i = 0;i<mons.size();++i){
		if(i!=0) mons[i].tl=mons[i].pos-mons[i-1].pos;
		else mons[i].tl= -INF;
		if(i!=n-1) mons[i].tr=mons[i+1].pos-mons[i].pos;
		else mons[i].tr=INF;
	}
	for(int i = 0;i<n;++i) mons0.push_back(mon(mons[i]));
	for(int i = 0;i<q;++i){
		int abw=1,defeted=-1;
		cin >> bi >> yi >>ri;
		int pk=upper_bound(position.begin(),position.end(),yi)-position.begin();
		ri-=position[pk]-yi;
		while(1){
			if(bi>=30){
				if(abw==1){
					long long reach=position[pk]+ri;
					int ed=upper_bound(position.begin(),position.end(),reach)-position.begin()-1;
					bi+=pif[ed+1]-pif[pk];
				}else{
					long long reach=position[pk]-ri;
					int ed=lower_bound(position.begin(),position.end(),reach)-position.begin();
					bi+=pif[pk+1]-pif[ed];
				}
				break;
			}
			if(ri<0) break;
			if(pk<0||pk>n-1) break;
			if(bi>=mons[pk].power){
				defeted=1;
				bi+=mons[pk].power;//删点 
				if(pk-mons[pk].dl>=0){
					mons[pk-mons[pk].dl].dr+=mons[pk].dr;
					mons[pk-mons[pk].dl].tr+=mons[pk].tr;
				}
				if(pk+mons[pk].dr<=n-1){
					mons[pk+mons[pk].dr].dl+=mons[pk].dl;
					mons[pk+mons[pk].dr].tl+=mons[pk].tl;
				}
			}else{
				if(defeted==0) break;
				abw^=1;
				defeted=0;
			}
			if(abw==1){
				if(pk>=n-1) break;
				ri-=mons[pk].tr;
				pk+=mons[pk].dr;
			}else{
				if(pk<=0) break;
				ri-=mons[pk].tl;
				pk-=mons[pk].dl;
			}
		}
		for(int i = 0;i<n;++i) mons[i]=mons0[i];
		cout << bi << ' ';
	}
	cout << '\n';
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,T;
	cin >>c >>T;
	if(c<=9) for(int i = 0;i<T;++i) {
		check0();
	}
	if(10<=c&&c<=12) for(int i = 0;i<T;++i){
		check1();
	}else for(int i = 0;i<T;++i){
		check0();
	}
	return 0;
}
