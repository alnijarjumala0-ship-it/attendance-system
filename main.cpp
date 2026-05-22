#include <QApplication>
#include "attendancesystem.h"

// Keep your database init/close functions here or move to a separate file
extern bool initDatabase();
extern void closeDatabase();

int main(int argc, char *argv[]) {
    QApplication app(argc, argv);

    if (!initDatabase()) {
        return -1;
    }

    AttendanceWindow window;
    window.show();

    int result = app.exec();
    closeDatabase();
    return result;
}
