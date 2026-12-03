#include<bits/stdc++.h>
using namespace std;
using ll=long long;

struct monster{
	int power;
	int place;
}monsters[500005];
//bool living[500005];
//bool placeCMP(int place,monster monst){
//	return place>monst.place;
//}
int find_right(int place,int upper,int lower){
	if (place>monsters[upper].place) return -1;
	if (place<monsters[lower].place) return lower; 
	if (place<=monsters[upper].place&&place>monsters[upper-1].place) return upper;
	if (place<=monsters[lower+1].place&&place>monsters[lower].place) return lower+1;
	if (place<=monsters[(upper+lower)/2].place) return find_right(place,(upper+lower)/2,lower);
	return find_right(place,upper,(upper+lower)/2);
}


int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int c,t;
	cin>>c>>t;
	for (int i=1;i<=t;i++){
		int n,q;
		cin>>n>>q;
		for (int i=1;i<=n;i++){
			cin>>monsters[i].power;
//			living[i]=1;
		}
		for (int i=1;i<=n;i++){
			cin>>monsters[i].place;
		}
		for (int i=1;i<=q;i++){
			ll power,place,time;
			bool flag=1;
			cin>>power>>place>>time; 
			int next_right=find_right(place,n,1);
			int next_left=next_right-1;
			if (next_right==-1) {
				cout<<power<<endl;
				continue;
			}
			time-=(monsters[next_right].place-place);
			place=monsters[next_right].place;
			while (time>=0){
				if (flag){
					if (power>=monsters[next_right].power){
						power+=monsters[next_right].power;
//						living[next_right]=0;
						next_right++;
						if (next_right>n){
							break;
						}
						time-=(monsters[next_right].place-place);
						place=monsters[next_right].place;
					}
					else {
						flag=0;
						if (power<monsters[next_left].power){
							break;
						}
						time-=(place-monsters[next_left].place);
						place=monsters[next_left].place;
					}
				}
				else{
					if (power>=monsters[next_left].power){
						power+=monsters[next_left].power;
//						living[next_left]=0;
						next_left--;
						if (next_left<=0){
							break;
						}
						time-=(place-monsters[next_left].place);
						place=monsters[next_left].place;
					}
					else{
						flag=1;
						if (power>monsters[next_right].power){
							break;
						}
						time-=(monsters[next_right].place-place);
						place=monsters[next_right].place;
					}
				}
			}
			cout<<power<<"\n";
		}
	}
	return 0;
} 
