#ifndef WAREHOUSE_H_INCLUDED
#define WAREHOUSE_H_INCLUDED
#include "MLL.h"
#include <iostream>

using namespace std;

struct Warehouse {
    string name;
    string wid;
    string location;
    int capacity;
};

struct elemenWarehouse {
    Warehouse info;
    adrWarehouse next;
    adrWarehouse prev;
    adrProduct FirstProduct;
};

void createListWarehouse(ListWarehouse &L);
bool isEmptyWarehouse(ListWarehouse L);
adrWarehouse createElemenWarehouse(string name, string wid, string location, int capacity);
void addWarehouse(ListWarehouse &L, adrWarehouse p);
adrWarehouse searchWarehouse(ListWarehouse L, string wid);
void displayWarehousesOnly(ListWarehouse L);
bool removeWarehouse(ListWarehouse &L, string wid);

#endif // WAREHOUSE_H_INCLUDED
