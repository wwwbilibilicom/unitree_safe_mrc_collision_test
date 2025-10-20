from setuptools import find_packages
from setuptools import setup

setup(
    name='safe_mrc_msgs',
    version='0.0.0',
    packages=find_packages(
        include=('safe_mrc_msgs', 'safe_mrc_msgs.*')),
)
