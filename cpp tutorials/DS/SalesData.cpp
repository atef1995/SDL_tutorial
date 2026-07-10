#include <iostream>
#include "SalesData.h"

void printSalesRecord(const SalesData &data) {
    std::cout << "Item: " << data.itemId
              << " | Total: $" << data.total << std::endl;
}

