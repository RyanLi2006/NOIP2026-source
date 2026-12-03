#include <bits/stdc++.h>
#define int int64_t
//#define DEBUGVARIABLE

const int mxlog = 25;
const int maxn = 524288;

int c, t, n, q;
int matt[maxn], mpos[maxn];
int maprv[maxn], masuf[maxn];

int floorlog[maxn];
int maxval[mxlog][maxn];
int maxsuf[mxlog][maxn];

template <class array>
void buildst(array ptr) {
	for (int i = 1; (1 << i) <= n; i++)
		for (int j = 1; j + (1 << i) - 1 <= n; j++)
			ptr[i][j] = std::max(
				ptr[i - 1][j], 
				ptr[i - 1][j + (1 << i - 1)]
			);
}

template <class array>
int queryst(array ptr, int l, int r) {
	int layer = floorlog[r - l + 1];
	return std::max(
		ptr[layer][l],
		ptr[layer][r - (1 << layer) + 1]
	);
}

template <class array>
int queryfirg(array ptr, int ll, int rr, int val) {
	int l = ll, r = rr;
	
	if (queryst(ptr, ll, rr) <= val) 
		return rr + 1;
	
	while (l < r) {
		int mid = (l + r) / 2;
		int st = queryst(ptr, l, mid);
		if (st > val) r = mid;
		else l = mid + 1;
	} 
	
	return l;
}

template <class array>
int querylstg(array ptr, int ll, int rr, int val) {
	int l = ll, r = rr;
	
	if (queryst(ptr, ll, rr) <= val)
		return ll - 1;
		
	while (l < r) {
		int mid = (l + r) / 2;
		int st = queryst(ptr, mid + 1, r);
		if (st > val) l = mid + 1;
		else r = mid;
	}
	
	return l;
}

signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	
	std::cin.tie(nullptr);
	std::cin.sync_with_stdio(false);
	
	std::cin >> c >> t;
	
	for (int i = 1; (1 << i) < maxn; i++)
		for (int j = (1 << i); j < (1 << i + 1) && j < maxn; j++)
			floorlog[j] = i;
	
	while (t -- ) {
		std::cin >> n >> q;
		#ifdef DEBUGVARIABLE
			std::cerr << "Testcase(" << n << ", " << q << ")\n";
		#endif
		
		for (int i = 1; i <= n; i++) {
			std::cin >> matt[i];
			maprv[i] = maprv[i - 1] + matt[i];
			maxval[0][i] = matt[i] - maprv[i - 1];
		}
		
		maprv[n + 1] = maprv[n];
		masuf[n + 1] = 0;
		for (int i = n; i >= 1; i--) {
			masuf[i] = masuf[i + 1] + matt[i];
			maxsuf[0][i] = matt[i] - masuf[i + 1];
		}
		
		masuf[0] = masuf[1];
		buildst(maxval); buildst(maxsuf);
		
		for (int i = 1; i <= n; i++)
			std::cin >> mpos[i];
		
		#ifdef DEBUGVARIABLE
			std::cerr << "|- Monsters: \n";
			for (int i = 1; i <= n; i++) 
				std::cerr << "|- |- [" << i << "](" << matt[i] << ", " << mpos[i] << ")\n";
				
			std::cerr << "|- Queries: \n";
		#endif
			
		while (q -- ) {
			int att, pos, tim;
			std::cin >> att >> pos >> tim;
			#ifdef DEBUGVARIABLE
				std::cerr << "|- |- Q(att=" << att << ", pos=" << pos << ", tim=" << tim << ")\n";
			#endif
			
			int idx = std::lower_bound(
				mpos + 1, mpos + n + 1, pos) - mpos;
			
			tim -= (mpos[idx] - pos);
			int leras = idx, reras = idx - 1;
			
			#ifdef DEBUGVARIABLE
				std::cerr << "|- |- Starts at: idx=" << idx << "; \n";
			#endif
			
			int loops = 0;
			
			while (tim >= 0 && 1 <= idx && idx <= n) {				
				int beforeatt = att;
				loops += 1;
				#ifdef DEBUGVARIABLE
					std::cerr << "|- |- Loop(" << loops << ")\n";
				#endif
				// found the first a[i] - s[i - 1] > C = att - s[idx - 1]
				int cstt = att - maprv[idx - 1];
				int id = queryfirg(maxval, idx, n, cstt);
				int got = mpos[idx] + tim;
				int gotidx = std::upper_bound(
					mpos + 1, mpos + n + 1, got) - mpos;
				
				gotidx = std::min(gotidx, id);
				
				#ifdef DEBUGVARIABLE
					std::cerr << "|- |- |- RIGHT TO " << gotidx << " (wall)\n";
					std::cerr << "|- |- |- Attack GETS [" << idx << ", " << gotidx - 1 << "]\n";
					std::cerr << "|- |- |- Attack GETS " << maprv[gotidx - 1] - maprv[idx - 1] << "\n"; 
				#endif
				tim -= (mpos[gotidx] - mpos[idx]);
				att +=  maprv[gotidx - 1] - maprv[idx - 1];
				
				idx = gotidx;
				reras = gotidx - 1;
				
				if (idx > n) continue;
				
				tim -= (mpos[idx] - mpos[leras - 1]);
				idx = leras - 1;
				if (tim >= 0 && 1 <= idx && idx <= n) {
					// walk to leras - 1
					cstt = att - masuf[idx + 1];
					id = querylstg(maxsuf, 1, idx, cstt);
					got = mpos[idx] - tim;
					gotidx = std::lower_bound(
						mpos + 1, mpos + n + 1, got) - mpos - 1;
					
					#ifdef DEBUGVARIABLE
						std::cerr << "|- |- |- FROM " << idx << " TO " << std::max(gotidx, id) << ";\n";
						std::cerr << "|- |- |- timeleft: " << tim << ";\n";
					#endif
					
					gotidx = std::max(gotidx, id);
					tim -= (mpos[idx] - mpos[gotidx]);
					att += masuf[gotidx + 1] - masuf[idx + 1];
					idx = gotidx;
					leras = gotidx + 1;
					
					if (idx < 1) continue;
					tim -= (mpos[reras + 1] - mpos[idx]);
					idx = reras + 1; 
				}
				
				if (beforeatt == att) break;
			}
			
			#ifdef DEBUGVARIABLE
				std::cerr << "|- |- Answer: " << att << ";\n";
			#endif
			std::cout << att << " \n"[q == 0];
		}
	}
	
	return 0;
}
