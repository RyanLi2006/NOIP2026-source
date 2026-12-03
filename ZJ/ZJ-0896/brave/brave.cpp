#include<bits/stdc++.h>
using namespace std;
int t,n,Q,c;
long long a[500005],sum[500005],suf[500005],wz[500005];
vector<pair<long long,int>>hou[500005],qian[500005];
long long upd(int st,long long y,int tp){
	//cout << "st=" << st << " y=" << y << " tp=" << tp << endl;
	if(tp==1){
		int l=0,r=hou[st].size();
		while(l<r){
			//cout << "up=" << r << " down=" << l << endl;
			int mid=l+(r-l)/2;
			if(y<hou[st][mid].first){
				r=mid;
			}
			else{
				l=mid+1;
			}
		}
		return l;
	}
	else{
		int l=0,r=qian[st].size();
		while(l<r){
			int mid=l+(r-l)/2;
			if(y<qian[st][mid].first){
				r=mid;
			}
			else{
				l=mid+1;
			}
		}
		return l;
	}
	
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin >> c >> t;
	while(t--){
		cin >> n >> Q;
		sum[0]=suf[n+1]=0;
		for(int i=1;i<=n;i++){
			cin >> a[i];
			sum[i]=sum[i-1]+a[i];
		}
		for(int i=n;i>=1;i--){
			suf[i]=suf[i+1]+a[i];
		}
		for(int i=1;i<=n;i++){
			cin >> wz[i];
		}
		deque<pair<long long,int>>q;
		for(int i=n;i>=1;i--){
			long long zt=a[i]-sum[i-1];
			while(!q.empty() && zt>=q.back().first)q.pop_back();
			q.push_back({zt,i});
			hou[i-1].clear();
			for(int j=1;j<=q.size();j++){
				hou[i-1].push_back(q.back());
				q.push_front(q.back());
				q.pop_back();
			}
		}
		while(!q.empty())q.pop_back();
		for(int i=1;i<=n;i++){
			long long zt=a[i]-suf[i+1];
			while(!q.empty() && zt>=q.back().first)q.pop_back();
			q.push_back({zt,i});
			qian[i].clear();
			for(int j=1;j<=q.size();j++){
				qian[i].push_back(q.back());
				q.push_front(q.back());
				q.pop_back();
			}
		}
		////cout << "hou & qian" << endl;
		/*
		for(int i=0;i<n;i++){
			cout << "hou[" << i << "]=" << endl;
			for(pair<long long,int>p : hou[i]){
				cout << p.first << " " << p.second << endl;
			}
		}
		for(int i=1;i<=n;i++){
			cout << "qian[" << i << "]=" << endl;
			for(pair<long long,int>p : qian[i]){
				cout << p.first << " " << p.second << endl;
			}
		}
		cout << endl << endl;
		*/
		while(Q--){
			long long b,duo=0,add=0,tim,y;
			cin >> b >> y >> tim;
			//cout << "b=" << b << " y=" << y << " tim=" << tim << endl;
			long long st=upper_bound(wz+1,wz+1+n,y)-wz;
			//cout << "oldst=" << st << endl;
			if(st==n+1){
				printf("%lld ",b);
				continue;
			}
			st--;
			long long l=st+1,r=st,lwz=y,rwz=y;
			int fx=1;
			//cout << "st=" << st << endl;
			int cnt=0;
			while(tim>0 && cnt<2){
				//cout << "old  l=" << l << " r=" << r << endl;
				//cout << "add=" << add << " duo=" << duo << endl;
				long long oldl=l,oldr=r;
				if(fx){
					long long mb=upd(st,b+add-sum[st],1);
					//cout << "mb=" << mb << endl;
					if(mb==hou[st].size()){
						long long cttim=wz[n]-lwz;
						if(tim>=cttim){
							duo+=sum[n]-sum[r];
							break;
						}
						else{
							//cout << "lwz=" << lwz << " " << "tim=" << tim << endl;
							long long kd=upper_bound(wz+1,wz+1+n,lwz+tim)-wz;
							kd--;
							//cout <<kd << endl;
							if(kd>r){
								duo+=sum[kd]-sum[r];
							}
							break;
						}
					}
					if(mb!=0){
						mb=hou[st][mb].second;
						long long cttim=wz[mb]-lwz;
						if(tim>=cttim){
							tim-=cttim;
							duo+=sum[mb-1]-sum[r];
							r=mb-1;
							rwz=wz[mb];
						}
						else{
							long long kd=upper_bound(wz+1,wz+1+n,lwz+tim)-wz;
							kd--;
							if(kd>r){
								duo+=sum[kd]-sum[r];
							}
							break;
						}
					}
				}
				else{
					long long mb=upd(st,b+duo-suf[st+1],0);
					//cout << mb << endl;
					if(mb==qian[st].size()){
						long long cttim=rwz-wz[1];
						if(tim>=cttim){
							add+=sum[l-1];
							break;
						}
						else{
							long long kd=lower_bound(wz+1,wz+1+n,rwz-tim)-wz;
							if(kd<l){
								add+=suf[kd]-suf[l];
							}
							break;
						}
					}
					if(mb!=0){
						mb=qian[st][mb].second;
						//cout << "mb=" << mb << endl;
						long long cttim=rwz-wz[mb];
						if(tim>=cttim){
							//cout << "here" << endl;
							tim-=cttim;
							add+=suf[mb+1]-suf[l];
							//cout << mb << " " << l << " " << suf[mb+1] << " " << suf[l] << endl;
							l=mb+1;
							lwz=wz[mb];
						}
						else{
							//cout << "there" << endl;
							long long kd=lower_bound(wz+1,wz+1+n,rwz-tim)-wz;
							if(kd<l){
								add+=suf[kd]-suf[l];
							}
							break;
						}
					}
					
				}
				//cout << "now  l=" << l << " r=" << r << endl;
				if(l==oldl && r==oldr)cnt++;
				fx^=1;
			}
			//cout << b << " " << add << " " << duo << endl;
			printf("%lld",b+add+duo);
			if(Q!=0)printf(" ");
		}
		if(t!=0)printf("\n");
	}
}