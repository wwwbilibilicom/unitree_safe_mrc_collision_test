# generated from rosidl_generator_py/resource/_idl.py.em
# with input from safe_mrc_msgs:msg/MRCState.idl
# generated code does not contain a copyright notice


# Import statements for member types

import builtins  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_MRCState(type):
    """Metaclass of message 'MRCState'."""

    _CREATE_ROS_MESSAGE = None
    _CONVERT_FROM_PY = None
    _CONVERT_TO_PY = None
    _DESTROY_ROS_MESSAGE = None
    _TYPE_SUPPORT = None

    __constants = {
    }

    @classmethod
    def __import_type_support__(cls):
        try:
            from rosidl_generator_py import import_type_support
            module = import_type_support('safe_mrc_msgs')
        except ImportError:
            import logging
            import traceback
            logger = logging.getLogger(
                'safe_mrc_msgs.msg.MRCState')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__mrc_state
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__mrc_state
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__mrc_state
            cls._TYPE_SUPPORT = module.type_support_msg__msg__mrc_state
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__mrc_state

            from builtin_interfaces.msg import Time
            if Time.__class__._TYPE_SUPPORT is None:
                Time.__class__.__import_type_support__()

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class MRCState(metaclass=Metaclass_MRCState):
    """Message class 'MRCState'."""

    __slots__ = [
        '_stamp',
        '_id',
        '_mode',
        '_collision',
        '_encoder',
        '_velocity',
        '_current',
        '_crc_recv',
        '_crc_calc',
        '_crc_ok',
        '_frequency',
    ]

    _fields_and_field_types = {
        'stamp': 'builtin_interfaces/Time',
        'id': 'uint8',
        'mode': 'uint8',
        'collision': 'uint8',
        'encoder': 'float',
        'velocity': 'float',
        'current': 'float',
        'crc_recv': 'uint16',
        'crc_calc': 'uint16',
        'crc_ok': 'boolean',
        'frequency': 'float',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.NamespacedType(['builtin_interfaces', 'msg'], 'Time'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint16'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint16'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        from builtin_interfaces.msg import Time
        self.stamp = kwargs.get('stamp', Time())
        self.id = kwargs.get('id', int())
        self.mode = kwargs.get('mode', int())
        self.collision = kwargs.get('collision', int())
        self.encoder = kwargs.get('encoder', float())
        self.velocity = kwargs.get('velocity', float())
        self.current = kwargs.get('current', float())
        self.crc_recv = kwargs.get('crc_recv', int())
        self.crc_calc = kwargs.get('crc_calc', int())
        self.crc_ok = kwargs.get('crc_ok', bool())
        self.frequency = kwargs.get('frequency', float())

    def __repr__(self):
        typename = self.__class__.__module__.split('.')
        typename.pop()
        typename.append(self.__class__.__name__)
        args = []
        for s, t in zip(self.__slots__, self.SLOT_TYPES):
            field = getattr(self, s)
            fieldstr = repr(field)
            # We use Python array type for fields that can be directly stored
            # in them, and "normal" sequences for everything else.  If it is
            # a type that we store in an array, strip off the 'array' portion.
            if (
                isinstance(t, rosidl_parser.definition.AbstractSequence) and
                isinstance(t.value_type, rosidl_parser.definition.BasicType) and
                t.value_type.typename in ['float', 'double', 'int8', 'uint8', 'int16', 'uint16', 'int32', 'uint32', 'int64', 'uint64']
            ):
                if len(field) == 0:
                    fieldstr = '[]'
                else:
                    assert fieldstr.startswith('array(')
                    prefix = "array('X', "
                    suffix = ')'
                    fieldstr = fieldstr[len(prefix):-len(suffix)]
            args.append(s[1:] + '=' + fieldstr)
        return '%s(%s)' % ('.'.join(typename), ', '.join(args))

    def __eq__(self, other):
        if not isinstance(other, self.__class__):
            return False
        if self.stamp != other.stamp:
            return False
        if self.id != other.id:
            return False
        if self.mode != other.mode:
            return False
        if self.collision != other.collision:
            return False
        if self.encoder != other.encoder:
            return False
        if self.velocity != other.velocity:
            return False
        if self.current != other.current:
            return False
        if self.crc_recv != other.crc_recv:
            return False
        if self.crc_calc != other.crc_calc:
            return False
        if self.crc_ok != other.crc_ok:
            return False
        if self.frequency != other.frequency:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def stamp(self):
        """Message field 'stamp'."""
        return self._stamp

    @stamp.setter
    def stamp(self, value):
        if __debug__:
            from builtin_interfaces.msg import Time
            assert \
                isinstance(value, Time), \
                "The 'stamp' field must be a sub message of type 'Time'"
        self._stamp = value

    @builtins.property  # noqa: A003
    def id(self):  # noqa: A003
        """Message field 'id'."""
        return self._id

    @id.setter  # noqa: A003
    def id(self, value):  # noqa: A003
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'id' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'id' field must be an unsigned integer in [0, 255]"
        self._id = value

    @builtins.property
    def mode(self):
        """Message field 'mode'."""
        return self._mode

    @mode.setter
    def mode(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'mode' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'mode' field must be an unsigned integer in [0, 255]"
        self._mode = value

    @builtins.property
    def collision(self):
        """Message field 'collision'."""
        return self._collision

    @collision.setter
    def collision(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'collision' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'collision' field must be an unsigned integer in [0, 255]"
        self._collision = value

    @builtins.property
    def encoder(self):
        """Message field 'encoder'."""
        return self._encoder

    @encoder.setter
    def encoder(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'encoder' field must be of type 'float'"
            assert value >= -3.402823e+38 and value <= 3.402823e+38, \
                "The 'encoder' field must be a float in [-3.402823e+38, 3.402823e+38]"
        self._encoder = value

    @builtins.property
    def velocity(self):
        """Message field 'velocity'."""
        return self._velocity

    @velocity.setter
    def velocity(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'velocity' field must be of type 'float'"
            assert value >= -3.402823e+38 and value <= 3.402823e+38, \
                "The 'velocity' field must be a float in [-3.402823e+38, 3.402823e+38]"
        self._velocity = value

    @builtins.property
    def current(self):
        """Message field 'current'."""
        return self._current

    @current.setter
    def current(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'current' field must be of type 'float'"
            assert value >= -3.402823e+38 and value <= 3.402823e+38, \
                "The 'current' field must be a float in [-3.402823e+38, 3.402823e+38]"
        self._current = value

    @builtins.property
    def crc_recv(self):
        """Message field 'crc_recv'."""
        return self._crc_recv

    @crc_recv.setter
    def crc_recv(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'crc_recv' field must be of type 'int'"
            assert value >= 0 and value < 65536, \
                "The 'crc_recv' field must be an unsigned integer in [0, 65535]"
        self._crc_recv = value

    @builtins.property
    def crc_calc(self):
        """Message field 'crc_calc'."""
        return self._crc_calc

    @crc_calc.setter
    def crc_calc(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'crc_calc' field must be of type 'int'"
            assert value >= 0 and value < 65536, \
                "The 'crc_calc' field must be an unsigned integer in [0, 65535]"
        self._crc_calc = value

    @builtins.property
    def crc_ok(self):
        """Message field 'crc_ok'."""
        return self._crc_ok

    @crc_ok.setter
    def crc_ok(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'crc_ok' field must be of type 'bool'"
        self._crc_ok = value

    @builtins.property
    def frequency(self):
        """Message field 'frequency'."""
        return self._frequency

    @frequency.setter
    def frequency(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'frequency' field must be of type 'float'"
            assert value >= -3.402823e+38 and value <= 3.402823e+38, \
                "The 'frequency' field must be a float in [-3.402823e+38, 3.402823e+38]"
        self._frequency = value
