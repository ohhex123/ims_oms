/****************************************************************************
** Meta object code from reading C++ file 'slaveserialport.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.9.0)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../serial/slaveserialport.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'slaveserialport.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.9.0. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_SlaveSerialPort_t {
    QByteArrayData data[14];
    char stringdata0[127];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_SlaveSerialPort_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_SlaveSerialPort_t qt_meta_stringdata_SlaveSerialPort = {
    {
QT_MOC_LITERAL(0, 0, 15), // "SlaveSerialPort"
QT_MOC_LITERAL(1, 16, 13), // "slaveSenddata"
QT_MOC_LITERAL(2, 30, 0), // ""
QT_MOC_LITERAL(3, 31, 4), // "data"
QT_MOC_LITERAL(4, 36, 17), // "receiveMasterData"
QT_MOC_LITERAL(5, 54, 6), // "addLog"
QT_MOC_LITERAL(6, 61, 3), // "log"
QT_MOC_LITERAL(7, 65, 9), // "timerRead"
QT_MOC_LITERAL(8, 75, 8), // "SendData"
QT_MOC_LITERAL(9, 84, 8), // "Cmd_Type"
QT_MOC_LITERAL(10, 93, 7), // "Cmd_len"
QT_MOC_LITERAL(11, 101, 5), // "char*"
QT_MOC_LITERAL(12, 107, 7), // "CmdData"
QT_MOC_LITERAL(13, 115, 11) // "SendStrData"

    },
    "SlaveSerialPort\0slaveSenddata\0\0data\0"
    "receiveMasterData\0addLog\0log\0timerRead\0"
    "SendData\0Cmd_Type\0Cmd_len\0char*\0CmdData\0"
    "SendStrData"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_SlaveSerialPort[] = {

 // content:
       7,       // revision
       0,       // classname
       0,    0, // classinfo
       6,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       3,       // signalCount

 // signals: name, argc, parameters, tag, flags
       1,    1,   44,    2, 0x06 /* Public */,
       4,    1,   47,    2, 0x06 /* Public */,
       5,    1,   50,    2, 0x06 /* Public */,

 // slots: name, argc, parameters, tag, flags
       7,    0,   53,    2, 0x0a /* Public */,
       8,    3,   54,    2, 0x0a /* Public */,
      13,    1,   61,    2, 0x0a /* Public */,

 // signals: parameters
    QMetaType::Void, QMetaType::QString,    3,
    QMetaType::Void, QMetaType::QByteArray,    3,
    QMetaType::Void, QMetaType::QString,    6,

 // slots: parameters
    QMetaType::Void,
    QMetaType::Void, QMetaType::Int, QMetaType::Int, 0x80000000 | 11,    9,   10,   12,
    QMetaType::Void, QMetaType::QString,   12,

       0        // eod
};

void SlaveSerialPort::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        SlaveSerialPort *_t = static_cast<SlaveSerialPort *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->slaveSenddata((*reinterpret_cast< QString(*)>(_a[1]))); break;
        case 1: _t->receiveMasterData((*reinterpret_cast< QByteArray(*)>(_a[1]))); break;
        case 2: _t->addLog((*reinterpret_cast< QString(*)>(_a[1]))); break;
        case 3: _t->timerRead(); break;
        case 4: _t->SendData((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2])),(*reinterpret_cast< char*(*)>(_a[3]))); break;
        case 5: _t->SendStrData((*reinterpret_cast< QString(*)>(_a[1]))); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        void **func = reinterpret_cast<void **>(_a[1]);
        {
            typedef void (SlaveSerialPort::*_t)(QString );
            if (*reinterpret_cast<_t *>(func) == static_cast<_t>(&SlaveSerialPort::slaveSenddata)) {
                *result = 0;
                return;
            }
        }
        {
            typedef void (SlaveSerialPort::*_t)(QByteArray );
            if (*reinterpret_cast<_t *>(func) == static_cast<_t>(&SlaveSerialPort::receiveMasterData)) {
                *result = 1;
                return;
            }
        }
        {
            typedef void (SlaveSerialPort::*_t)(QString );
            if (*reinterpret_cast<_t *>(func) == static_cast<_t>(&SlaveSerialPort::addLog)) {
                *result = 2;
                return;
            }
        }
    }
}

const QMetaObject SlaveSerialPort::staticMetaObject = {
    { &QThread::staticMetaObject, qt_meta_stringdata_SlaveSerialPort.data,
      qt_meta_data_SlaveSerialPort,  qt_static_metacall, nullptr, nullptr}
};


const QMetaObject *SlaveSerialPort::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *SlaveSerialPort::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_SlaveSerialPort.stringdata0))
        return static_cast<void*>(const_cast< SlaveSerialPort*>(this));
    return QThread::qt_metacast(_clname);
}

int SlaveSerialPort::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QThread::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 6)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 6;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 6)
            *reinterpret_cast<int*>(_a[0]) = -1;
        _id -= 6;
    }
    return _id;
}

// SIGNAL 0
void SlaveSerialPort::slaveSenddata(QString _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(&_t1)) };
    QMetaObject::activate(this, &staticMetaObject, 0, _a);
}

// SIGNAL 1
void SlaveSerialPort::receiveMasterData(QByteArray _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(&_t1)) };
    QMetaObject::activate(this, &staticMetaObject, 1, _a);
}

// SIGNAL 2
void SlaveSerialPort::addLog(QString _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(&_t1)) };
    QMetaObject::activate(this, &staticMetaObject, 2, _a);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
