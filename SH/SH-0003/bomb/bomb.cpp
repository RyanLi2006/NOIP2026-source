#include <bits/stdc++.h>
int C,T,N,Q,hd[200009],to[400009],nxt[400009],k,dep[200009],pa[200009],va1[200009],va2[200009],
ma1[200009],ma2[200009],va3[200009],tx[200009],tx2[200009],dep2[200009],le[200009],
v[200009],vq[200009],p[200009],a[200009],b[200009],va4[200009];
std::vector<int> tz[200009];
void l(int u,int v) {
	to[++k]=v;nxt[k]=hd[u];hd[u]=k;
}
std::vector<int> aa;
void cl() {
	aa.clear();
	aa.push_back(0);
	aa.push_back(0);
	aa.push_back(0);
}
void jr(int x) {
	aa.push_back(x);
	std::sort(aa.begin(),aa.end());
	std::reverse(aa.begin(),aa.end());
	aa.resize(3);
}
int qv(int x,int y) {
	int sq=0;
	for(int i=0;i<=2;i++) {
		if(x==aa[i]) {
			x=-1;
			continue;
		}
		if(y) {
			y--;sq+=aa[i];
		}
	}
	return std::min(sq,1000000000);
}
bool cmp(int x,int y) {
	if(va3[x]==va3[y]) return dep[x]<dep[y];
	return va3[x]>va3[y];
}
void dfs1(int n,int f) {
	va1[n]=0;pa[n]=f;ma1[n]=0;dep[n]=dep[f]+1;
	for(int i=hd[n];i;i=nxt[i]) {
		if(to[i]==f) continue;
		dfs1(to[i],n);
		ma1[n]=std::max(ma1[n],ma1[to[i]]);
	}
	cl();
	for(int i=hd[n];i;i=nxt[i]) {
		if(to[i]==f) continue;
		jr(va1[to[i]]);
	}
	va1[n]=std::min(a[n]+qv(0,2),b[n]);
	ma1[n]=std::max(ma1[n],va1[n]);
}
void dfs2(int n,int f) {
	cl();
	if(f) jr(va2[n]);
	for(int i=hd[n];i;i=nxt[i]) {
		if(to[i]==f) continue;
		jr(va1[to[i]]);
	}
	for(int i=hd[n];i;i=nxt[i]) {
		if(to[i]==f) continue;
		va2[to[i]]=std::min(a[n]+qv(va1[to[i]],2),b[n]);
	}
	cl();
	if(f) jr(ma2[n]);
	for(int i=hd[n];i;i=nxt[i]) {
		if(to[i]==f) continue;
		jr(ma1[to[i]]);
	}
	for(int i=hd[n];i;i=nxt[i]) {
		if(to[i]==f) continue;
		ma2[to[i]]=std::max(va2[to[i]],qv(ma1[to[i]],1));
	}
	for(int i=hd[n];i;i=nxt[i]) {
		if(to[i]==f) continue;
		dfs2(to[i],n);
	}
}
int aq;
int rr;
void dfs4(int n,int f,int vv,int ma) {
	cl();
	jr(vv);
	for(int i=hd[n];i;i=nxt[i]) {
		if(to[i]==f) continue;
		if(to[i]!=pa[n]) {
			jr(va1[to[i]]);
		} else {
			jr(va2[n]);			
		}
	}
	int nv=qv(0,2);
	nv=std::min(nv+a[n],b[n]);
	for(int i=hd[n];i;i=nxt[i]) {
		if(to[i]==f) continue;
		int tq;
		if(to[i]!=pa[n]) {
			tq=va1[to[i]];
		} else {
			tq=va2[n];
		}
		int vv2=std::min(b[n],a[n]+qv(tq,2));
		tx[to[i]]=vv2;
	}
	cl();
	jr(ma);
	for(int i=hd[n];i;i=nxt[i]) {
		if(to[i]==f) continue;
		if(to[i]!=pa[n]) {
			jr(ma1[to[i]]);
		} else {
			jr(ma2[n]);			
		}
	}
	aq=std::min(aq,std::max(nv,qv(0,1)));
//	if(rr) printf("zz %d %d %d\n",n,std::max(nv,qv(0,1)),ma);
	for(int i=hd[n];i;i=nxt[i]) {
		if(to[i]==f) continue;
		int tq;
		if(to[i]!=pa[n]) {
			tq=ma1[to[i]];
		} else {
			tq=ma2[n];
		}
		tx2[to[i]]=qv(tq,1);
	}
	for(int i=hd[n];i;i=nxt[i]) {
		if(to[i]==f) continue;
		dfs4(to[i],n,tx[to[i]],std::max(tx[to[i]],tx2[to[i]]));
	}
}
void dfs3(int n,int f) {
	for(int i=hd[n];i;i=nxt[i]) {
		if(to[i]==f) continue;
		dfs3(to[i],n);		
	}	
	aq=0x3f3f3f3f;
	dfs4(n,f,0,0);
	va3[n]=aq;
}
void dfs5(int n,int f) {
	for(int i=hd[n];i;i=nxt[i]) {
		if(to[i]==f) continue;
		dfs5(to[i],n);		
	}		
	for(int i=hd[n];i;i=nxt[i]) {
		if(to[i]==f) continue;
		aq=0x3f3f3f3f;
		if(to[i]==2) rr=1;
		dfs4(n,to[i],0,0);
		va4[to[i]]=aq;
		if(to[i]==2) rr=0;
	}
}
void dfs6(int n,int f) {
	dep2[n]=dep2[f]+1;
	for(int i=hd[n];i;i=nxt[i]) {
		if(to[i]==f) continue;
		if(v[to[i]]==0) continue;
		dfs6(to[i],n);
	}
}
void dfs7(int n,int f) {
	int mm=0;
	for(int i=hd[n];i;i=nxt[i]) {
		if(to[i]==f) continue;
		if(v[to[i]]==0) continue;
		dfs7(to[i],n);
		mm=std::max(mm,le[to[i]]+1);
		vq[le[to[i]]+1]++;
	}

	if(mm) {
		vq[mm]--;
	}
	le[n]=mm;
}
signed main(void) {
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	scanf("%d %d",&C,&T);
	while(T--) {
		scanf("%d %d",&N,&Q);
		for(int i=1;i<=N;i++) {
			scanf("%d %d",&a[i],&b[i]);
			hd[i]=0;
		}
		k=0;
		for(int i=1;i<N;i++) {
			int u,v;
			scanf("%d %d",&u,&v);
			l(u,v),l(v,u);
		}
		dfs1(1,0);
		dfs2(1,0);
		dfs3(1,0);
		dfs5(1,0);
	//	printf("%d\n",va4[2]);
		int vv=0;int rt;
		for(int i=1;i<=N;i++) {
			int aq=0;
			for(int j=hd[i];j;j=nxt[j]) {
				if(to[j]==pa[i]) aq=std::max(aq,va4[i]);
				else aq=std::max(aq,va3[to[j]]);
			}
			if((i==1)||(vv>aq)) vv=aq,rt=i;
		}
	/*	for(int i=1;i<=N;i++) v[i]=0;
		int x=rt;
		while(x) {
			v[x]=1;
			x=pa[x];
		}
		for(int i=1;i<=N;i++) {
			if(v[i]) {
				vq[pa[i]]=va4[i];
			} else {
				vq[i]=va3[i];				
			}
		}
		for(int i=1;i<=N;i++) va3[i]=vq[i];*/
		dfs1(rt,0);
		dfs2(rt,0);
		dfs3(rt,0);
		for(int i=1;i<=N;i++) {
//			printf("%d\n",va3[i]);
		//	if(i!=rt) assert(va3[pa[i]]>=va3[i]);
			p[i]=i;
		}
//		return 0;
		p[N+1]=0;
		std::sort(p+1,p+N+1,cmp);
	//	assert(va3[p[2]]==vv);
		for(int i=1;i<=N;i++) v[i]=0;
		for(int i=1;i<=N;i++) {
			//printf("zz %d : ",p[i]);
			v[p[i]]=1;
			dfs6(rt,0);
			int x=rt;
			for(int j=1;j<=N;j++) {
				vq[j]=0;	
			}
			for(int j=1;j<=N;j++) {
				if(v[j]==0) continue;
				if(dep2[x]<dep2[j]) x=j;
			}
			dfs7(x,0);
			//printf("!! %d %d\n",i,x);
			vq[le[x]]++;
			int su=0;
			tz[i]=tz[0];
			tz[i].push_back(0);
		//	printf("%d : ",i);
			for(int j=N;j>=1;j--) {
				for(int k=1;k<=vq[j];k++) {
					su+=j;
					tz[i].push_back(su);
			//		printf("%d ",su);
				}
			}
			assert(su==i-1);
		//	printf("\n");
		}
//		printf("%d\n",tz[5][3]);
	//	printf("!! %d %d\n",rt,va4[2]);
		while(Q--) {
			int w,v;
			scanf("%d %d",&w,&v);
			v++;
			int l=1,r=std::min(N,w+1),mm;
			while(l<r) {
				mm=(l+r+1)/2;
				if(v>=tz[mm].size()-1) {
					l=mm;
					continue;
				}
				if(w>=2*(mm-1)-tz[mm][v]) l=mm;else r=mm-1;
			}
			printf("%d ",va3[p[l+1]]);
		}
		printf("\n");
	}
}