#ifndef MLL_H_INCLUDED
#define MLL_H_INCLUDED

#include "Warehouse.h"
#include "Product.h"
#include <iostream>

using namespace std;

typedef struct elemenWarehouse *adrWarehouse;
typedef struct elemenProduct *adrProduct;

struct elemenWarehouse {
    Warehouse info;
    adrWarehouse next;
    adrWarehouse prev;
    adrProduct FirstProduct;
};

struct elemenProduct {
    Product info;
    adrProduct next;
    adrProduct prev;
};

struct ListWarehouse {
    adrWarehouse first;
    adrWarehouse last;
};

bool CheckWarehouseWithProduct(ListWarehouse &L, adrWarehouse p, adrProduct q);
bool CheckFullCapacity(ListWarehouse &L, int capacity);
void searchProductBoth(ListWarehouse L, string wid, string pid);
void displayList(ListWarehouse L);
void removeAllWarehouses(ListWarehouse &L);

#endif // MLL_H_INCLUDED
