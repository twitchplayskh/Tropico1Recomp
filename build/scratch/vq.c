#include <windows.h>
#include <stdio.h>
int main(void){ MEMORY_BASIC_INFORMATION m; for (char *p=(char*)0x10000; p<(char*)0x1000000; p=(char*)m.BaseAddress+m.RegionSize){ if(!VirtualQuery(p,&m,sizeof m))break; if(m.State!=MEM_FREE) printf("%p %8lx state=%lx type=%lx prot=%lx alloc=%p\n",m.BaseAddress,(unsigned long)m.RegionSize,m.State,m.Type,m.Protect,m.AllocationBase);} return 0;}
