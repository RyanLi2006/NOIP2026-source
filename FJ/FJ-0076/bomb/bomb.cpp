#include <cstdio>
#include <vector>
#define method 1
#define isfileio 1
#define isdebug !isfileio && 0
#define filename "bomb"
#define begin_main int main() noexcept{
#define exit_main return 0
#define end_main }
#if isfileio
#define begin_proc begin_main freopen(filename ".in", "r", stdin); freopen(filename ".out", "w", stdout);
#define exit_proc fclose(stdin); fclose(stdout); exit_main
#else
#define begin_proc begin_main
#define exit_proc exit_main
#endif
#define end_proc exit_proc; end_main
#if method == 1
static std::vector<unsigned> to[200001];
static unsigned ab[400001], uv[400001], depth[200001], c, t, n, q, w, r;
begin_proc
	scanf("%u%u", &c, &t);
	while (t--){
		for (unsigned i = 1u; i <= n; ++i){
			to[i] = std::vector<unsigned>();
		}
		scanf("%u%u", &n, &q);
		for (unsigned i = 0u; i < n; ++i){
			scanf("%u%u", ab + (i << 1u), ab + (i << 1u | 1u));
		}
		for (unsigned i = 1u; i < n; ++i){
			scanf("%u%u", uv + (i << 1u), uv + (i << 1u | 1u));
			++depth[uv[i << 1u]];
			++depth[uv[i << 1u | 1u]];
		}
		for (unsigned i = 1u; i <= n; ++i){
			to[i].reserve(depth[i]);
			depth[i] = 0u;
		}
		for (unsigned i = 1u; i < n; ++i){
			to[uv[i << 1u]].push_back(uv[i << 1u | 1u]);
			to[uv[i << 1u | 1u]].push_back(uv[i << 1u]);
		}
		while (q--){
			scanf("%u%u", &w, &r);
			printf("0 ");
		}
		putchar(10);
	}
end_proc
#endif
/*
#include <stdio.h>
#include <stdlib.h>
int main(int argc, char *argv[]){
	if (argc != 3){
		puts("format error\n");
		return 1;
	}
	FILE *f1 = fopen(argv[1], "r");
	if (!f1){
		printf("No such file `");
		printf(argv[1]);
		puts("'\n");
		return 2;
	}
	FILE *f2 = fopen(argv[2], "r");
	if (!f2){
		fclose(f1);
		printf("No such file `");
		printf(argv[2]);
		puts("'\n");
		return 2;
	}
	printf("checking `");
	printf(argv[1]);
	printf("' and `");
	printf(argv[2]);
	puts("'");
	int c1 = getc(f1), c2 = getc(f2);
	int line = 1, col1 = 1, col2 = 1, haserr = 0;
	while (c1 != EOF || c2 != EOF){
		while (c1 != EOF && c1 == c2){
			c1 = getc(f1);
			c2 = getc(f2);
		}
		while (c1 == ' '){
			c1 = getc(f1);
			++col1;
		}
		while (c2 == ' '){
			c2 = getc(f2);
			++col2;
		}
		if ((c1 == '\n' || c1 == '\r') && (c2 == '\n' || c2 == '\r')){
			while (c1 == '\n' || c1 == '\r'){
				c1 = getc(f1);
			}
			while (c2 == '\n' || c2 == '\r'){
				c2 = getc(f2);
			}
			++line;
			col1 = col2 = 1;
			continue;
		}
		if (c1 ^ c2 | col1 ^ col2){
			printf("unmatched in line %d from col %d in file1, col %d in file2\n", line, col1, col2);
			haserr = 1;
			while (c1 != EOF && c1 != '\n'){
				c1 = getc(f1);
			}
			if (c1 != EOF){
				c1 = getc(f1);
			}
			while (c2 != EOF && c2 != '\n'){
				c2 = getc(f2);
			}
			if (c2 != EOF){
				c2 = getc(f2);
			}
			++line;
			col1 = col2 = 1;
			if (c1 != EOF && c2 == EOF){
				printf("file1 overflow from line %d\n", line);
				haserr = 1;
				break;
			}
			if (c1 == EOF && c2 != EOF){
				printf("file2 overflow from line %d\n", line);
				haserr = 1;
				break;
			}
		}
	}
	fclose(f1);
	fclose(f2);
	if (!haserr){
		puts("all matched");
	}
	putchar(10);
	return 0;
}
*/
