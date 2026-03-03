/****************************************************************************
** Meta object code from reading C++ file 'memorymodel.h'
**
** Created by: The Qt Meta Object Compiler version 69 (Qt 6.10.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "memorymodel.h"
#include <QtCore/qmetatype.h>

#include <QtCore/qtmochelpers.h>

#include <memory>


#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'memorymodel.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 69
#error "This file was generated using the moc from 6.10.2. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

#ifndef Q_CONSTINIT
#define Q_CONSTINIT
#endif

QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
QT_WARNING_DISABLE_GCC("-Wuseless-cast")
namespace {
struct qt_meta_tag_ZN11MemoryModelE_t {};
} // unnamed namespace

template <> constexpr inline auto MemoryModel::qt_create_metaobjectdata<qt_meta_tag_ZN11MemoryModelE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData {
        "MemoryModel",
        "gameOver",
        "",
        "nextSequence",
        "postSequence",
        "flashColor",
        "MemoryModel::Color",
        "color",
        "setProgress",
        "value",
        "handleInput",
        "startGame",
        "displaySequence",
        "Color",
        "RED",
        "BLUE",
        "State",
        "DISPLAYING_SEQUENCE",
        "LISTENING",
        "GAME_OVER"
    };

    QtMocHelpers::UintData qt_methods {
        // Signal 'gameOver'
        QtMocHelpers::SignalData<void()>(1, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'nextSequence'
        QtMocHelpers::SignalData<void()>(3, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'postSequence'
        QtMocHelpers::SignalData<void()>(4, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'flashColor'
        QtMocHelpers::SignalData<void(MemoryModel::Color)>(5, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 6, 7 },
        }}),
        // Signal 'setProgress'
        QtMocHelpers::SignalData<void(int)>(8, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Int, 9 },
        }}),
        // Slot 'handleInput'
        QtMocHelpers::SlotData<void(MemoryModel::Color)>(10, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 6, 7 },
        }}),
        // Slot 'startGame'
        QtMocHelpers::SlotData<void()>(11, 2, QMC::AccessPublic, QMetaType::Void),
        // Slot 'displaySequence'
        QtMocHelpers::SlotData<void()>(12, 2, QMC::AccessPublic, QMetaType::Void),
    };
    QtMocHelpers::UintData qt_properties {
    };
    QtMocHelpers::UintData qt_enums {
        // enum 'Color'
        QtMocHelpers::EnumData<enum Color>(13, 13, QMC::EnumFlags{}).add({
            {   14, Color::RED },
            {   15, Color::BLUE },
        }),
        // enum 'State'
        QtMocHelpers::EnumData<enum State>(16, 16, QMC::EnumFlags{}).add({
            {   17, State::DISPLAYING_SEQUENCE },
            {   18, State::LISTENING },
            {   19, State::GAME_OVER },
        }),
    };
    return QtMocHelpers::metaObjectData<MemoryModel, qt_meta_tag_ZN11MemoryModelE_t>(QMC::MetaObjectFlag{}, qt_stringData,
            qt_methods, qt_properties, qt_enums);
}
Q_CONSTINIT const QMetaObject MemoryModel::staticMetaObject = { {
    QMetaObject::SuperData::link<QObject::staticMetaObject>(),
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN11MemoryModelE_t>.stringdata,
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN11MemoryModelE_t>.data,
    qt_static_metacall,
    nullptr,
    qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN11MemoryModelE_t>.metaTypes,
    nullptr
} };

void MemoryModel::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<MemoryModel *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0: _t->gameOver(); break;
        case 1: _t->nextSequence(); break;
        case 2: _t->postSequence(); break;
        case 3: _t->flashColor((*reinterpret_cast<std::add_pointer_t<MemoryModel::Color>>(_a[1]))); break;
        case 4: _t->setProgress((*reinterpret_cast<std::add_pointer_t<int>>(_a[1]))); break;
        case 5: _t->handleInput((*reinterpret_cast<std::add_pointer_t<MemoryModel::Color>>(_a[1]))); break;
        case 6: _t->startGame(); break;
        case 7: _t->displaySequence(); break;
        default: ;
        }
    }
    if (_c == QMetaObject::IndexOfMethod) {
        if (QtMocHelpers::indexOfMethod<void (MemoryModel::*)()>(_a, &MemoryModel::gameOver, 0))
            return;
        if (QtMocHelpers::indexOfMethod<void (MemoryModel::*)()>(_a, &MemoryModel::nextSequence, 1))
            return;
        if (QtMocHelpers::indexOfMethod<void (MemoryModel::*)()>(_a, &MemoryModel::postSequence, 2))
            return;
        if (QtMocHelpers::indexOfMethod<void (MemoryModel::*)(MemoryModel::Color )>(_a, &MemoryModel::flashColor, 3))
            return;
        if (QtMocHelpers::indexOfMethod<void (MemoryModel::*)(int )>(_a, &MemoryModel::setProgress, 4))
            return;
    }
}

const QMetaObject *MemoryModel::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *MemoryModel::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN11MemoryModelE_t>.strings))
        return static_cast<void*>(this);
    return QObject::qt_metacast(_clname);
}

int MemoryModel::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 8)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 8;
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 8)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 8;
    }
    return _id;
}

// SIGNAL 0
void MemoryModel::gameOver()
{
    QMetaObject::activate(this, &staticMetaObject, 0, nullptr);
}

// SIGNAL 1
void MemoryModel::nextSequence()
{
    QMetaObject::activate(this, &staticMetaObject, 1, nullptr);
}

// SIGNAL 2
void MemoryModel::postSequence()
{
    QMetaObject::activate(this, &staticMetaObject, 2, nullptr);
}

// SIGNAL 3
void MemoryModel::flashColor(MemoryModel::Color _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 3, nullptr, _t1);
}

// SIGNAL 4
void MemoryModel::setProgress(int _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 4, nullptr, _t1);
}
QT_WARNING_POP
